/*
 * XREFs of _lambda_a6c7c853bafc99c46def5e1c4c625db5_::operator() @ 0x180352EA4
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_a6c7c853bafc99c46def5e1c4c625db5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180354520 (-Run@-$CTaskWrapper@AEAV_lambda_a6c7c853bafc99c46def5e1c4c625db5_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1803533CC (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?LoadBitmapFromResource@GDIHelpers@@YAJPEAUHINSTANCE__@@PEBG1PEAPEAUHBITMAP__@@@Z @ 0x1803539C0 (-LoadBitmapFromResource@GDIHelpers@@YAJPEAUHINSTANCE__@@PEBG1PEAPEAUHBITMAP__@@@Z.c)
 *     ?OnIconLoaded@BadgeWindow@@AEAAXPEAUHBITMAP__@@I@Z @ 0x180353E84 (-OnIconLoaded@BadgeWindow@@AEAAXPEAUHBITMAP__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall lambda_a6c7c853bafc99c46def5e1c4c625db5_::operator()(__int64 a1)
{
  const unsigned __int16 *v2; // r8
  const char *v3; // rdx
  __int64 v4; // rax
  int BitmapFromResource; // eax
  HBITMAP v6; // rdx
  _OWORD v8[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HBITMAP v11; // [rsp+60h] [rbp+8h] BYREF

  v8[0] = xmmword_18077E5B8;
  v8[1] = xmmword_18077E5C8;
  v9 = qword_18077E5D8;
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v8, *(_DWORD *)(a1 + 8));
  v3 = "63";
  while ( 1 )
  {
    v4 = *(_QWORD *)v3;
    if ( (int)HIDWORD(*(_QWORD *)v3) >= SDWORD2(v8[0]) )
      break;
    v3 += 8;
    if ( v3 == "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp" )
    {
      LOWORD(v4) = -1;
      break;
    }
  }
  v11 = 0LL;
  BitmapFromResource = GDIHelpers::LoadBitmapFromResource(
                         (GDIHelpers *)&_ImageBase,
                         (HINSTANCE)(unsigned __int16)v4,
                         v2,
                         (const unsigned __int16 *)&v11,
                         (HBITMAP *)0xFFFFFFFFFFFFFFFELL);
  if ( BitmapFromResource >= 0 )
  {
    v6 = v11;
    v11 = 0LL;
    BadgeWindow::OnIconLoaded(*(BadgeWindow **)a1, v6, *(_DWORD *)(a1 + 8));
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x188,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)BitmapFromResource);
  }
  return CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v11);
}
