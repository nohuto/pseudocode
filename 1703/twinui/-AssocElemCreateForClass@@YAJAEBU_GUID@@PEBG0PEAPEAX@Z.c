/*
 * XREFs of ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18029360C
 * Callers:
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x1801275FC (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180299E10 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     GetAppIdFromProgId @ 0x1804B10D8 (GetAppIdFromProgId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForClass(
        const _GUID *pszClass,
        const wchar_t *ppv,
        IPersistString2 *clsid,
        void **a4)
{
  int v6; // ebx
  IPersistString2 *pips; // [rsp+40h] [rbp+18h] BYREF

  pips = clsid;
  *a4 = 0LL;
  v6 = AssocCreateElement(&CLSID_AssocFixedProgidElement, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &pips);
  if ( v6 >= 0 )
  {
    v6 = pips->SetString(pips, ppv);
    if ( v6 >= 0 )
      v6 = pips->QueryInterface(pips, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a4);
    pips->Release(pips);
  }
  return (unsigned int)v6;
}
