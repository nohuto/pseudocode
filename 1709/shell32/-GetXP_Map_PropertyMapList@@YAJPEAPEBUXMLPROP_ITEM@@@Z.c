/*
 * XREFs of ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18045D710
 * Callers:
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x18045E2EC (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x18045EE3C (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x180403B80 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x1804043E4 (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall GetXP_Map_PropertyMapList(const struct XMLPROP_ITEM **a1)
{
  struct XMLPROP_ITEM *v1; // rax
  const struct XMLPROP_ITEM *v2; // rbx
  signed int v4; // esi
  struct XMLPROP_ITEM *v5; // rax
  struct XMLPROP_ITEM *v6; // rdi
  _QWORD *v7; // rax
  unsigned int v8; // edx
  _QWORD v10[8]; // [rsp+20h] [rbp-68h] BYREF

  v1 = p_xpMap_PropertyMapList;
  v2 = 0LL;
  v4 = 0;
  if ( p_xpMap_PropertyMapList )
    goto LABEL_15;
  v5 = (struct XMLPROP_ITEM *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_DWORD *)v5 + 2) = 6;
    *((_QWORD *)v5 + 2) = L"PropertyMapList";
    *((_QWORD *)v5 + 3) = GetStorageFromFragment;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_DWORD *)v5 + 10) = 1;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_BYTE *)v5 + 56) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  v4 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    memset_0(v10, 0, sizeof(v10));
    v7 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v7 )
    {
      *v7 = 0LL;
      v7[2] = L"format";
      *((_DWORD *)v7 + 2) = 3;
      v7[4] = 0LL;
      *((_WORD *)v7 + 20) = 0;
      *((_DWORD *)v7 + 6) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      *((_QWORD *)v6 + 4) = v7;
      v10[0] = 0LL;
      v4 = FinalizeMap(v6, &p_xpMap_PropertyMapList);
    }
    else
    {
      v4 = -2147024882;
    }
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v10, v8);
  }
  if ( v4 >= 0 )
  {
    v1 = p_xpMap_PropertyMapList;
LABEL_15:
    v2 = v1;
  }
  *a1 = v2;
  return (unsigned int)v4;
}
