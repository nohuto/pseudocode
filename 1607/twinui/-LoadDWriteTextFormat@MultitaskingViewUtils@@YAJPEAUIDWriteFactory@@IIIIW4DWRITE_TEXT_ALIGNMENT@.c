/*
 * XREFs of ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1801895C0
 * Callers:
 *     ?SetConfig@CVirtualDesktopItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x180020650 (-SetConfig@CVirtualDesktopItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z.c)
 *     ?SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x180144A10 (-SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1801896A4 (-LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEX.c)
 *     ?LoadFont@MultitaskingViewUtils@@YA_NAEAUtagLOGFONTW@@IIII@Z @ 0x1801897F0 (-LoadFont@MultitaskingViewUtils@@YA_NAEAUtagLOGFONTW@@IIII@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall MultitaskingViewUtils::LoadDWriteTextFormat(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  int DWriteTextFormat; // eax
  unsigned int v14; // ebx
  __int64 v16; // rdx
  __int64 v17; // r9
  unsigned int v18; // [rsp+28h] [rbp-B0h]
  _DWORD v19[7]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v20[68]; // [rsp+5Ch] [rbp-7Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *a9 = 0LL;
  memset_0(v19, 0, 0x5CuLL);
  if ( !MultitaskingViewUtils::LoadFont((MultitaskingViewUtils *)v19, (struct tagLOGFONTW *)a2, a3, a4, a5, v18) )
  {
    v14 = -2147418113;
    v16 = 77LL;
    v17 = 2147549183LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\util.h",
      (const char *)v17);
    return v14;
  }
  DWriteTextFormat = DWriteUtil::LoadDWriteTextFormat(a1, v20, v19[4]);
  v14 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v17 = (unsigned int)DWriteTextFormat;
    v16 = 86LL;
    goto LABEL_6;
  }
  return v14;
}
