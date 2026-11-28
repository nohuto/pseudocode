/*
 * XREFs of ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18018EA30
 * Callers:
 *     ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18018C9E0 (-get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18004AA74 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x18018EAD8 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::AreAllSettingsDefault(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  unsigned int *v1; // rbx
  SystemSettings::Input::CInputTouchPadSingleton *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(this);
  if ( (qword_1803BBDD4 & 0x100000000LL) != 0
    && (qword_1803BBDD4 & 0x200000000LL) != 0
    && (qword_1803BBDCC & 0x20000000000LL) != 0
    && (qword_1803BBDCC & 0x40000000000LL) != 0
    && (qword_1803BBDD4 & 0x400000000LL) != 0
    && (qword_1803BBDCC & 0x10000000000LL) != 0
    && (qword_1803BBDCC & 0x8000000000LL) != 0
    && (qword_1803BBDCC & 0x800000000LL) == 0
    && (_DWORD)qword_1803BBDCC == 2
    && (_DWORD)qword_1803BBDD4 == 10 )
  {
    SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache((SystemSettings::Input::CInputTouchPadSingleton *)HIDWORD(qword_1803BBDD4));
    v1 = (unsigned int *)&unk_1803AEB40;
    while ( 1 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, SystemSettings::Input::CInputTouchPadSingleton **))(**(_QWORD **)&stru_1803BBDB8.Data1
                                                                                                + 40LL))(
        *(_QWORD *)&stru_1803BBDB8.Data1,
        *v1,
        &v3);
      if ( (_DWORD)v3 != v1[4] )
        break;
      v1 += 6;
      if ( v1 == (unsigned int *)&unk_1803AED80 )
        return 1;
    }
  }
  return 0;
}
