/*
 * XREFs of ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802C3630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$RearrangePin@AEAIAEAII@CommonPeopleTelemetry@@SAXAEAI0$$QEAI@Z @ 0x1802C2BCC (--$RearrangePin@AEAIAEAII@CommonPeopleTelemetry@@SAXAEAI0$$QEAI@Z.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VNativeStringComparer@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1802C2C28 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VNativeStringCo.c)
 *     ?_NotifyListenersOfPinMoved@CPinnedPeopleList@@IEAAXII@Z @ 0x1802C3D5C (-_NotifyListenersOfPinMoved@CPinnedPeopleList@@IEAAXII@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x1802C3F4C (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x1802C3FCC (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 */

__int64 __fastcall CPinnedPeopleList::MovePin(CPinnedPeopleList *this, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // rsi
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  int inserted; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  CPinnedPeopleList *v13; // rcx
  _RTL_CRITICAL_SECTION *v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v3 = a3;
  v4 = a2;
  v18 = a2;
  v17 = a3;
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v6 = *(_QWORD *)this;
  v15 = &CPinnedPeopleList::s_registryLock;
  v7 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(v6 + 96))(this);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( (_DWORD)v4 == (_DWORD)v3 )
    {
      v8 = 0;
    }
    else if ( v4 >= *((_QWORD *)this + 3) || v3 >= *((_QWORD *)this + 3) )
    {
      v8 = -2147316575;
    }
    else
    {
      v9 = *((_QWORD *)this + 2);
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v19,
                   *(_QWORD *)(v9 + 8 * v4),
                   0xFFFFFFFFFFFFFFFFuLL);
      v8 = inserted;
      if ( inserted >= 0 )
      {
        inserted = CPinnedPeopleList::_ReleaseContact(this, v4);
        v8 = inserted;
        if ( inserted >= 0 )
        {
          v12 = v19;
          v19 = 0LL;
          v21 = 0LL;
          v20 = 0LL;
          v16 = v12;
          inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,NativeStringComparer,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                       (_QWORD *)this + 2,
                       &v16,
                       v3);
          v8 = inserted;
          if ( inserted >= 0 )
          {
            inserted = CPinnedPeopleList::_StoreList(this);
            v8 = inserted;
            if ( inserted >= 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
              Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
              CPinnedPeopleList::_NotifyListenersOfPinMoved(v13, v4, v3);
              LODWORD(v15) = *((_DWORD *)this + 6);
              CommonPeopleTelemetry::RearrangePin<unsigned int &,unsigned int &,unsigned int>(
                &v18,
                &v17,
                (unsigned int *)&v15);
              return 0LL;
            }
            v11 = 249LL;
          }
          else
          {
            v11 = 247LL;
          }
        }
        else
        {
          v11 = 242LL;
        }
      }
      else
      {
        v11 = 241LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
        (const char *)(unsigned int)inserted);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xE4,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  return v8;
}
