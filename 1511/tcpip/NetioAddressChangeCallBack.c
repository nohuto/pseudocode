/*
 * XREFs of NetioAddressChangeCallBack @ 0x1C00851A0
 * Callers:
 *     <none>
 * Callees:
 *     FillAddressEntry @ 0x1C0085104 (FillAddressEntry.c)
 */

__int64 __fastcall NetioAddressChangeCallBack(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rdx

  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 8) )
  {
    FillAddressEntry(*(_WORD *)a1, *(_DWORD *)(a1 + 4), a1 + 8, *(_QWORD *)a2, 0LL, 0LL, 0LL);
    v7 = a1 + 8;
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 88))(*(_QWORD *)(a1 + 96), v7, a4);
}
