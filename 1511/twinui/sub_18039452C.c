/*
 * XREFs of sub_18039452C @ 0x18039452C
 * Callers:
 *     sub_18039461C @ 0x18039461C (sub_18039461C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

__int64 __fastcall sub_18039452C(__int64 a1, __int64 a2, char a3, __int64 a4, SIZE_T dwBytes, void *Src)
{
  int StreamOnHGlobal; // edi
  HGLOBAL v8; // rax
  void *v9; // rsi
  void *v10; // rax

  if ( (a3 & 0x10) != 0 )
  {
    *(_QWORD *)(a1 + 64) = a4;
    *(_BYTE *)(a1 + 72) = 1;
  }
  *(_DWORD *)(a1 + 32) = a3 & 0xF;
  StreamOnHGlobal = sub_1800C58B0(a1 + 40, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( StreamOnHGlobal >= 0 )
  {
    if ( Src )
    {
      v8 = GlobalAlloc(0x42u, (unsigned int)dwBytes);
      v9 = v8;
      if ( !v8 )
        return (unsigned int)sub_1800B1F90();
      v10 = GlobalLock(v8);
      if ( v10 )
      {
        memcpy(v10, Src, (unsigned int)dwBytes);
        GlobalUnlock(v9);
        sub_1800CE624((__int64 *)(a1 + 24));
        StreamOnHGlobal = CreateStreamOnHGlobal(v9, 1, (LPSTREAM *)(a1 + 24));
        if ( StreamOnHGlobal >= 0 )
          return (unsigned int)StreamOnHGlobal;
      }
      else
      {
        StreamOnHGlobal = sub_1800B1F90();
      }
      GlobalFree(v9);
      return (unsigned int)StreamOnHGlobal;
    }
    sub_1800CE624((__int64 *)(a1 + 24));
  }
  return (unsigned int)StreamOnHGlobal;
}
