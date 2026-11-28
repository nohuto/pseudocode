/*
 * XREFs of ?DUI_GetTextLineHeight@@YAHPEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x1804B7918
 * Callers:
 *     ?SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804D1818 (-SetBodyTextHeight@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z @ 0x1804B72F4 (--0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z.c)
 */

__int64 __fastcall DUI_GetTextLineHeight(HDC a1, struct DirectUI::Element *a2)
{
  unsigned int tmHeight; // ebx
  __int64 v5; // [rsp+20h] [rbp-78h] BYREF
  __int64 v6; // [rsp+28h] [rbp-70h]
  HGDIOBJ h; // [rsp+30h] [rbp-68h]
  HDC hdc; // [rsp+38h] [rbp-60h]
  tagTEXTMETRICW tm; // [rsp+40h] [rbp-58h] BYREF

  tmHeight = 0;
  CAutoFont::CAutoFont((CAutoFont *)&v5, a2, a1);
  if ( v5 && GetTextMetricsW(a1, &tm) )
    tmHeight = tm.tmHeight;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  if ( hdc )
    SelectObject(hdc, h);
  return tmHeight;
}
