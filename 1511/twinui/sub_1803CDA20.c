/*
 * XREFs of sub_1803CDA20 @ 0x1803CDA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1803CCD40 @ 0x1803CCD40 (sub_1803CCD40.c)
 *     sub_1803CD9E0 @ 0x1803CD9E0 (sub_1803CD9E0.c)
 */

__int64 __fastcall sub_1803CDA20(volatile signed __int32 *a1)
{
  unsigned int v1; // ebp
  __int64 v3; // rdi
  __int64 v4; // rcx
  bool v5; // bl
  unsigned int v6; // eax
  volatile signed __int32 *v8[5]; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  if ( _InterlockedIncrement(a1 + 52) == 2 )
  {
    v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex);
    if ( *(int *)(v3 + 4) <= 4 )
      goto LABEL_4;
    v9 = a1;
    sub_180006B9C(&v9);
    v8[0] = a1;
    sub_180006B9C(v8);
    v8[1] = a1 - 2;
    v5 = (int)sub_1803CCD40(v4, v8) >= 0;
    sub_1800B27BC(v8);
    sub_1800B27BC(&v9);
    if ( !v5 )
    {
LABEL_4:
      ++*(_DWORD *)(v3 + 4);
      v6 = sub_1803CD9E0((__int64)a1);
      --*(_DWORD *)(v3 + 4);
      return v6;
    }
  }
  return v1;
}
