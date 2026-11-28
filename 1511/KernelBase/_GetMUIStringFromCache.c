/*
 * XREFs of _GetMUIStringFromCache @ 0x18000DA70
 * Callers:
 *     LoadStringByReference @ 0x18000A770 (LoadStringByReference.c)
 * Callees:
 *     QueryRegValue @ 0x1800295A0 (QueryRegValue.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

ULONG __fastcall GetMUIStringFromCache(char *KeyHandle, __int64 a2, int a3, void *a4, unsigned int a5, _DWORD *a6)
{
  char *v6; // rdi
  char *Heap; // rax
  NTSTATUS RegValue; // r14d
  _DWORD *v11; // rbx
  size_t v12; // r8
  __int64 v14; // [rsp+30h] [rbp-278h] BYREF
  PVOID P; // [rsp+38h] [rbp-270h]
  char v16; // [rsp+40h] [rbp-268h] BYREF

  v6 = 0LL;
  LODWORD(v14) = 0;
  if ( (unsigned __int64)(KeyHandle - 1) > 0xFFFFFFFFFFFFFFFDuLL || !a2 || !a6 || !a4 && a5 || a3 )
    return 87;
  if ( a4 && 2 * (unsigned __int64)a5 + 24 > 0x214 )
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * a5 + 24);
    v6 = Heap;
    if ( !Heap )
      return 8;
  }
  else
  {
    Heap = &v16;
  }
  P = Heap;
  RegValue = QueryRegValue(KeyHandle, 1, (__int64)&v14);
  if ( RegValue < 0 )
  {
    LODWORD(v14) = 0;
  }
  else
  {
    v11 = P;
    if ( a4 )
    {
      v12 = *((unsigned int *)P + 3);
      if ( 2 * (unsigned __int64)a5 >= v12 )
        memcpy_0(a4, (char *)P + *((unsigned int *)P + 2), v12);
    }
    *a6 = v11[3] >> 1;
  }
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  if ( (_DWORD)v14 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return RtlNtStatusToDosError(RegValue);
}
