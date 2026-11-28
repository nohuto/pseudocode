/*
 * XREFs of ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ @ 0x1802BACB4
 * Callers:
 *     ?DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B9950 (-DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CBitBucketDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1802B99C0 (-DragOver@CBitBucketDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801BFE24 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

void __fastcall CBitBucketDropTarget::_AddDescriptionToDataObject(struct IDataObject **this)
{
  SHORT KeyState; // ax
  HINSTANCE v3; // rcx
  WCHAR *v4; // r8
  UINT v5; // edx
  int Src; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Buffer[260]; // [rsp+24h] [rbp-434h] BYREF
  char v8; // [rsp+22Ch] [rbp-22Ch] BYREF

  if ( *((_DWORD *)this + 16) && this[7] )
  {
    memset_0(&Src, 0, 0x414uLL);
    KeyState = GetKeyState(16);
    v3 = g_hinst;
    v4 = Buffer;
    if ( KeyState < 0 )
    {
      Src = 7;
      v5 = 4147;
    }
    else
    {
      Src = 2;
      LoadStringW(g_hinst, 0xC2D1u, Buffer, 260);
      v3 = g_hinst;
      v4 = (WCHAR *)&v8;
      v5 = 8964;
    }
    LoadStringW(v3, v5, v4, 260);
    DataObj_SetBlob(this[7], g_cfDropDescription, &Src, 0x414uLL);
  }
}
