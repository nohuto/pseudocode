/*
 * XREFs of ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1804830DC
 * Callers:
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x18027AE70 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18027EAFC (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     SHFormatResMessageArgAllocVA @ 0x180480BF4 (SHFormatResMessageArgAllocVA.c)
 * Callees:
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ResourceStringFindAndSizeEx @ 0x1804831DC (ResourceStringFindAndSizeEx.c)
 */

__int64 __fastcall TResourceStringAllocCopyEx<unsigned short *>(
        HINSTANCE__ *hInstance,
        unsigned int uId,
        unsigned __int16 pfnAlloc,
        HRESULT (__fastcall *pt)(void *, unsigned __int64, wchar_t **),
        const wchar_t *rgch,
        wchar_t **t)
{
  wchar_t **v6; // rsi
  int v8; // ebx
  size_t v9; // rdi
  unsigned __int16 len; // [rsp+60h] [rbp+18h] BYREF

  len = pfnAlloc;
  v6 = t;
  *t = 0LL;
  v8 = ResourceStringFindAndSizeEx(hInstance, uId, pfnAlloc, &rgch, &len);
  if ( v8 >= 0 )
  {
    v9 = 2LL * len;
    v8 = pt(0LL, v9 + 2, (wchar_t **)&t);
    if ( v8 >= 0 )
    {
      memcpy_0(t, rgch, v9);
      *(_WORD *)((char *)t + v9) = 0;
      *v6 = (wchar_t *)t;
    }
  }
  return (unsigned int)v8;
}
