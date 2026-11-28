/*
 * XREFs of NetioAddressChangeCallBack @ 0x1C0087B40
 * Callers:
 *     <none>
 * Callees:
 *     FillAddressEntry @ 0x1C0087C18 (FillAddressEntry.c)
 */

__int64 __fastcall NetioAddressChangeCallBack(unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 *v7; // rdx

  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 8) )
  {
    FillAddressEntry(*a1, *((unsigned int *)a1 + 1), a1 + 4, *(_QWORD *)a2, 0LL, 0LL, 0LL);
    v7 = a1 + 4;
  }
  return (*((__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))a1 + 11))(*((_QWORD *)a1 + 12), v7, a4);
}
