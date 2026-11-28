/*
 * XREFs of ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x18021DE18
 * Callers:
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180175FDC (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z @ 0x180178D28 (-g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     TextToBinary @ 0x1802120E0 (TextToBinary.c)
 */

__int64 __fastcall InitPropVariantFromStringEx(unsigned __int16 *a1, __int64 a2, struct tagPROPVARIANT *a3)
{
  int v5; // edi
  IStream *v6; // rax
  __int64 v7; // rcx
  IStream *v8; // r14

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v5 = -2147024809;
  if ( *a1 )
  {
    v6 = SHCreateMemStream(0LL, 0x400u);
    v8 = v6;
    if ( v6 )
    {
      v5 = TextToBinary(v7, (__int16 *)a1, v6);
      if ( v5 >= 0 )
        v5 = ((__int64 (__fastcall *)(IStream *, GUID *, ULONG *))v8->QueryInterface)(
               v8,
               &GUID_0000000c_0000_0000_c000_000000000046,
               &a3->ulVal);
      ((void (__fastcall *)(IStream *))v8->Release)(v8);
      if ( v5 >= 0 )
      {
        a3->vt = 66;
        return (unsigned int)v5;
      }
    }
    else
    {
      v5 = -2147024882;
    }
  }
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  return (unsigned int)v5;
}
