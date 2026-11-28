/*
 * XREFs of ?NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAJPEAUICbsSession9@@W4_CbsSessionState@@@Z @ 0x1801A3CA4
 * Callers:
 *     ?NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@$4PPPPPPPM@A@EAAJPEAUICbsSession9@@W4_CbsSessionState@@@Z @ 0x1800422A0 (-NotifySessionChange@CCbsSessionListener@OptionalFeatures@SystemSettings@@$4PPPPPPPM@A@EAAJPEAUI.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?DisplaySessionInformation@CCbsSessionListener@OptionalFeatures@SystemSettings@@QEAAJPEAUICbsSession@@H@Z @ 0x1801A3B08 (-DisplaySessionInformation@CCbsSessionListener@OptionalFeatures@SystemSettings@@QEAAJPEAUICbsSes.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::OptionalFeatures::CCbsSessionListener::NotifySessionChange(
        SystemSettings::OptionalFeatures::CCbsSessionListener *a1,
        struct ICbsSession *a2)
{
  _QWORD *v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  const char *v6; // r9
  __int64 result; // rax
  _QWORD *v8; // rdi
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char *v14; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    v3 = 0LL;
    v14 = 0LL;
    v4 = SystemSettings::OptionalFeatures::CCbsSessionListener::DisplaySessionInformation(a1, a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v8 = operator new(0x28uLL);
      if ( v8 )
      {
        *v8 = &SystemSettings::OptionalFeatures::CCbsConUIHandler::`vftable';
        v8[2] = 0LL;
        v8[3] = 0LL;
        v8[4] = 0LL;
        *((_DWORD *)v8 + 2) = 1;
        (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
        v3 = v8;
      }
      v9 = (*(__int64 (__fastcall **)(struct ICbsSession *, char **))(*(_QWORD *)a2 + 88LL))(a2, &v14);
      v10 = v9;
      if ( v9 >= 0 )
      {
        if ( v14 )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)(v3 + 2),
            v14,
            0xFFFFFFFFFFFFFFFFuLL);
        v11 = (*(__int64 (__fastcall **)(struct ICbsSession *, _QWORD *))(*(_QWORD *)a2 + 128LL))(a2, v3);
        v12 = v11;
        if ( v11 >= 0 )
        {
          if ( v3 )
            (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x115,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\cbsprogresshelper.cpp",
            (const char *)(unsigned int)v11);
          if ( v3 )
            (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x111,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\cbsprogresshelper.cpp",
          (const char *)(unsigned int)v9);
        if ( v3 )
          (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x10D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\cbsprogresshelper.cpp",
        (const char *)(unsigned int)v4);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x119,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\cbsprogresshelper.cpp",
                           v6);
  }
  return result;
}
