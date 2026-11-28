/*
 * XREFs of ?GetMinSize@CVirtualDesktopNewElement@@UEAAJPEAUtagSIZE@@@Z @ 0x180022E10
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ @ 0x1800222D0 (-v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ.c)
 * Callees:
 *     ?GetMetricsForText@DWriteUtil@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x1800232FC (-GetMetricsForText@DWriteUtil@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::GetMinSize(CVirtualDesktopNewElement *this, struct tagSIZE *a2)
{
  int MetricsForText; // eax
  unsigned int v5; // edi
  int v7; // [rsp+20h] [rbp-48h]
  struct tagSIZE v8; // [rsp+20h] [rbp-48h]
  _BYTE v9[8]; // [rsp+28h] [rbp-40h] BYREF
  float v10; // [rsp+30h] [rbp-38h]
  float v11; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  MetricsForText = DWriteUtil::GetMetricsForText((char *)this + 576, *((_QWORD *)this + 67), *((_QWORD *)this + 66), v9);
  v5 = MetricsForText;
  if ( MetricsForText < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x93,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
      (const char *)(unsigned int)MetricsForText,
      v7);
    return v5;
  }
  else
  {
    v8.cx = (int)(float)((float)((float)*((int *)this + 92) + v10) + (float)*((int *)this + 93));
    v8.cy = (int)v11;
    *a2 = v8;
    return 0LL;
  }
}
