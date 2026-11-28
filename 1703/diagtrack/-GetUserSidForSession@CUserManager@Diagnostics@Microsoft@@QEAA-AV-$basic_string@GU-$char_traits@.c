/*
 * XREFs of ?GetUserSidForSession@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800403A4
 * Callers:
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18003F2B8 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?UpdatePersonalizationHandlersForSession@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003F690 (-UpdatePersonalizationHandlersForSession@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003F9BC (-HandleUserLogonForPersonalization@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180040CC0 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     _lambda_3b7319720aad5eb332c7b221a0b43a5b_::operator() @ 0x1800E98B8 (_lambda_3b7319720aad5eb332c7b221a0b43a5b_--operator().c)
 *     _lambda_868e1bd2eb692c0fdd771f46aa201ed2_::operator() @ 0x1800E9BB0 (_lambda_868e1bd2eb692c0fdd771f46aa201ed2_--operator().c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800468A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@@Z @ 0x1800715E0 (--$emplace@USessionInformation@CUserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation.c)
 *     ?_Tidy@?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800717A0 (-_Tidy@-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformati.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CUserManager::GetUserSidForSession(_Mtx_t a1, _QWORD *Src, int a3)
{
  int v6; // eax
  __int64 v7; // r8
  __int64 i; // rbx
  __int64 j; // rax
  _QWORD *v10; // r14
  unsigned __int64 v11; // rbx
  void *v12; // rcx
  _QWORD *v13; // rax
  int v14; // eax
  int v16; // eax
  _WORD *v17; // rax
  int v18; // eax
  int v20; // [rsp+40h] [rbp-48h] BYREF
  __int128 v21; // [rsp+48h] [rbp-40h] BYREF
  __int64 v22; // [rsp+58h] [rbp-30h]
  char v23; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v24; // [rsp+98h] [rbp+10h]

  v24 = Src;
  v6 = _Mtx_lock(a1);
  if ( v6 )
    std::_Throw_C_error(v6);
  if ( a3 == -1 )
  {
    std::wstring::wstring(Src, &unk_18024BFD0);
    v16 = _Mtx_unlock(a1);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  else
  {
    v7 = *((_QWORD *)a1 + 21);
    for ( i = *((_QWORD *)a1 + 20); i != v7 && *(_DWORD *)i != a3; i += 32LL )
      ;
    if ( i == v7 )
    {
      v20 = a3;
      v21 = 0LL;
      v22 = 0LL;
      i = *(_QWORD *)((__int64 (__fastcall *)(char *, char *, __int64, int *, _DWORD, int, _Mtx_t, char))std::vector<Microsoft::Diagnostics::CUserManager::SessionInformation>::emplace<Microsoft::Diagnostics::CUserManager::SessionInformation>)(
                       (char *)a1 + 160,
                       &v23,
                       v7,
                       &v20,
                       0,
                       -2,
                       a1,
                       1);
      std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy(&v21);
    }
    for ( j = *(_QWORD *)(i + 8); j != *(_QWORD *)(i + 16); j += 80LL )
    {
      if ( *(_QWORD *)(j + 24) )
      {
        v10 = (_QWORD *)(j + 8);
        Src[2] = 0LL;
        Src[3] = 7LL;
        *(_WORD *)Src = 0;
        v11 = -1LL;
        if ( *(_QWORD *)(j + 24) != -1LL )
          v11 = *(_QWORD *)(j + 24);
        if ( Src == v10 )
        {
          std::wstring::erase(Src, v11);
          std::wstring::erase(Src, 0LL, 0LL);
        }
        else if ( v11 )
        {
          if ( Src[3] < v11 )
            std::wstring::_Copy(Src);
          if ( v10[3] >= 8uLL )
            v10 = (_QWORD *)*v10;
          if ( Src[3] < 8uLL )
            v12 = Src;
          else
            v12 = (void *)*Src;
          memcpy_0(v12, v10, 2 * v11);
          Src[2] = v11;
          if ( Src[3] < 8uLL )
            v13 = Src;
          else
            v13 = (_QWORD *)*Src;
          *((_WORD *)v13 + v11) = 0;
        }
        else
        {
          Src[2] = 0LL;
          if ( Src[3] < 8uLL )
            v17 = Src;
          else
            v17 = (_WORD *)*Src;
          *v17 = 0;
        }
        v14 = _Mtx_unlock(a1);
        if ( v14 )
          std::_Throw_C_error(v14);
        return Src;
      }
    }
    std::wstring::wstring(Src, &unk_18024BFD0);
    v18 = _Mtx_unlock(a1);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
  return Src;
}
