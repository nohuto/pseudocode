/*
 * XREFs of ?NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAJPEAUICbsSession9@@W4_CbsSessionState@@@Z @ 0x1801D2610
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?DisplaySessionInformation@CCbsSessionListener@OptionalFeatures@SystemSettings@@QEAAJPEAUICbsSession@@H@Z @ 0x1801D2498 (-DisplaySessionInformation@CCbsSessionListener@OptionalFeatures@SystemSettings@@QEAAJPEAUICbsSes.c)
 */

__int64 __fastcall SystemSettings::OptionalFeatures::CCbsSessionListener::NotifySessionChange(
        SystemSettings::OptionalFeatures::CCbsSessionListener *a1,
        struct ICbsSession *a2)
{
  _QWORD *v2; // rbx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  _QWORD *v7; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v10; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  v4 = SystemSettings::OptionalFeatures::CCbsSessionListener::DisplaySessionInformation(a1, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 269LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\cbsprogresshelper.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_16;
  }
  v7 = operator new(0x28uLL);
  if ( v7 )
  {
    *v7 = &SystemSettings::OptionalFeatures::CCbsConUIHandler::`vftable';
    v7[2] = 0LL;
    v7[3] = 0LL;
    v7[4] = 0LL;
    *((_DWORD *)v7 + 2) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
    v2 = v7;
  }
  v4 = (*(__int64 (__fastcall **)(struct ICbsSession *, char **))(*(_QWORD *)a2 + 88LL))(a2, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 273LL;
    goto LABEL_14;
  }
  if ( v10 )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)(v2 + 2),
      v10,
      0xFFFFFFFFFFFFFFFFuLL);
  v4 = (*(__int64 (__fastcall **)(struct ICbsSession *, _QWORD *))(*(_QWORD *)a2 + 128LL))(a2, v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 277LL;
    goto LABEL_14;
  }
  v5 = 0;
LABEL_16:
  if ( v2 )
    (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  return v5;
}
