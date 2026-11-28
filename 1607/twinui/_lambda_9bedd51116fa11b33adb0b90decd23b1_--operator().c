/*
 * XREFs of _lambda_9bedd51116fa11b33adb0b90decd23b1_::operator() @ 0x1800B889C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_9bedd51116fa11b33adb0b90decd23b1_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800B8800 (-Run@-$CTaskWrapper@V_lambda_9bedd51116fa11b33adb0b90decd23b1_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z @ 0x18008F230 (-GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z.c)
 *     ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18008F310 (-GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     Template_qq @ 0x1800B89F8 (Template_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9bedd51116fa11b33adb0b90decd23b1_::operator()(__int64 *a1)
{
  __int64 result; // rax
  unsigned int *v2; // rbx
  AgileRegistrationList::AgileCallbackArray *v3; // rcx
  __int64 (__fastcall *v4)(AgileRegistrationList::AgileCallbackArray *, unsigned int *); // rax
  void *v5; // rcx
  unsigned int i; // edi
  AgileRegistrationList::AgileCallbackArray *v7; // rcx
  __int64 (__fastcall *v8)(AgileRegistrationList::AgileCallbackArray *, unsigned int, const struct _GUID *, void **); // rax
  __int64 v9; // rcx
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  void *v11; // [rsp+58h] [rbp+10h] BYREF

  result = *a1;
  v2 = *(unsigned int **)(*a1 + 8);
  v3 = (AgileRegistrationList::AgileCallbackArray *)*((_QWORD *)v2 + 1);
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int *))(*(_QWORD *)v3 + 24LL);
    result = v4 == AgileRegistrationList::AgileCallbackArray::GetCount
           ? AgileRegistrationList::AgileCallbackArray::GetCount(v3, &v10)
           : v4(v3, &v10);
    if ( (int)result >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        result = Template_qq(v5, &ImmersiveShell_AppManager_ZbandChange_Start, v2[1], *v2);
      for ( i = 0; i < v10; ++i )
      {
        v11 = 0LL;
        v7 = (AgileRegistrationList::AgileCallbackArray *)*((_QWORD *)v2 + 1);
        v8 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v7 + 32LL);
        if ( v8 == AgileRegistrationList::AgileCallbackArray::GetAt )
          result = AgileRegistrationList::AgileCallbackArray::GetAt(
                     v7,
                     i,
                     &GUID_0c40987c_7026_499e_adad_c164c0ffee84,
                     &v11);
        else
          result = v8(v7, i, &GUID_0c40987c_7026_499e_adad_c164c0ffee84, &v11);
        if ( (int)result >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            Template_q(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_AppManager_ZbandChanged_Start, i);
          result = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, v2[1], *v2);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            result = Template_qq(v9, &ImmersiveShell_AppManager_ZbandChanged_Stop, i, (unsigned int)result);
        }
        v5 = v11;
        if ( v11 )
        {
          v11 = 0LL;
          result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
        }
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        return Template_qq(v5, &ImmersiveShell_AppManager_ZbandChange_Stop, v2[1], *v2);
    }
  }
  return result;
}
