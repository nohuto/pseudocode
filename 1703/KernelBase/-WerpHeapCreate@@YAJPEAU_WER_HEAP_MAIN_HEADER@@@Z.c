/*
 * XREFs of ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18000EC40
 * Callers:
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18000F694 (-WerpInitPEBStore@@YAJXZ.c)
 * Callees:
 *     CreateMutexW @ 0x180037280 (CreateMutexW.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall WerpHeapCreate(struct _WER_HEAP_MAIN_HEADER *a1)
{
  unsigned int v2; // ebx
  struct _WER_HEAP_MAIN_HEADER *v3; // rax
  int v4; // r9d
  __int64 v5; // rdx
  __int16 v6; // cx
  HANDLE MutexW; // rax

  memset_0(a1, 0, 0x48uLL);
  v2 = 0;
  *((_QWORD *)a1 + 4) = 0LL;
  v3 = a1;
  *((_QWORD *)a1 + 5) = 0LL;
  v4 = 0;
  v5 = 15LL;
  while ( v5 != -2147483631 )
  {
    v6 = *(_WORD *)((char *)v3 + (char *)L"HEAP_SIGNATURE" - (char *)a1);
    if ( !v6 )
      break;
    *(_WORD *)v3 = v6;
    v3 = (struct _WER_HEAP_MAIN_HEADER *)((char *)v3 + 2);
    if ( !--v5 )
    {
      v3 = (struct _WER_HEAP_MAIN_HEADER *)((char *)v3 - 2);
      v4 = -2147024774;
      break;
    }
  }
  *(_WORD *)v3 = 0;
  if ( v4 < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Could not set heap signature\n", 118);
    return 2147500037LL;
  }
  else
  {
    MutexW = CreateMutexW(0LL, 0, 0LL);
    *((_QWORD *)a1 + 6) = MutexW;
    if ( !MutexW )
      return (unsigned int)-2147467259;
    return v2;
  }
}
