/*
 * XREFs of ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x18031BA84
 * Callers:
 *     ?Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18031A950 (-Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18012C790 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z @ 0x1802E6900 (-IsEnabledTopView@@YAHAEBU_GUID@@H@Z.c)
 *     ?Release@CTopViewSubCommand@@UEAAKXZ @ 0x18031AA50 (-Release@CTopViewSubCommand@@UEAAKXZ.c)
 *     ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z @ 0x18031B9F0 (-_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z.c)
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x18049006C (-Create@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CTopViewCommandEnumerator::_EnsureCommandDPA(CTopViewCommandEnumerator *this)
{
  int appended; // ebx
  HDPA *v2; // r15
  unsigned int v4; // r14d
  __int128 v5; // xmm7
  struct _GUID v6; // xmm6
  int v7; // ebx
  __int64 v8; // rax
  char *v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  __int64 v13; // [rsp+38h] [rbp-19h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-11h] BYREF
  struct _GUID v15; // [rsp+48h] [rbp-9h] BYREF

  appended = 0;
  v2 = (HDPA *)((char *)this + 72);
  if ( !*((_QWORD *)this + 9) )
  {
    if ( (unsigned int)CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create((char *)this + 72) )
    {
      appended = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 7) + 128LL))(
                   *((_QWORD *)this + 7),
                   &v14);
      if ( appended >= 0 )
      {
        v4 = 0;
        do
        {
          if ( v4 >= v14 )
            break;
          appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 7) + 136LL))(
                       *((_QWORD *)this + 7),
                       v4,
                       &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                       &v13);
          if ( appended >= 0 )
          {
            appended = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v13 + 88LL))(v13, &v15);
            if ( appended >= 0 )
            {
              v5 = *((_OWORD *)this + 1);
              v6 = v15;
              v7 = IsEnabledTopView(&v15, *((_DWORD *)this + 12)) == 0;
              v8 = *(_QWORD *)&v6.Data1 - *((_QWORD *)this + 4);
              if ( *(_QWORD *)&v6.Data1 == *((_QWORD *)this + 4) )
                v8 = *(_QWORD *)v15.Data4 - *((_QWORD *)this + 5);
              if ( !v8 )
                v7 |= 0x10u;
              v9 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x48);
              if ( v9 )
              {
                v10 = *((_DWORD *)this + 16);
                *((_QWORD *)v9 + 1) = 0LL;
                *(_QWORD *)v9 = &CTopViewSubCommand::`vftable'{for `CObjectWithSite'};
                *(_OWORD *)(v9 + 28) = v5;
                *((_QWORD *)v9 + 2) = &CTopViewSubCommand::`vftable'{for `IExplorerCommand'};
                *((_DWORD *)v9 + 6) = 1;
                *(struct _GUID *)(v9 + 44) = v6;
                *((_DWORD *)v9 + 15) = v7;
                *((_DWORD *)v9 + 16) = v10;
              }
              else
              {
                v9 = 0LL;
              }
              if ( v9 )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             v2,
                             v9 + 16);
                if ( appended >= 0 )
                  _InterlockedIncrement((volatile signed __int32 *)v9 + 6);
                CTopViewSubCommand::Release((CTopViewSubCommand *)v9);
                if ( appended >= 0 )
                {
                  v11 = *(_QWORD *)&v15.Data1 - TOPVIEWID_ByFolder;
                  if ( *(_QWORD *)&v15.Data1 == (_QWORD)TOPVIEWID_ByFolder )
                    v11 = *(_QWORD *)v15.Data4 - *((_QWORD *)&TOPVIEWID_ByFolder + 1);
                  if ( !v11 )
                    appended = CTopViewCommandEnumerator::_AddCanonicalCommand((HDPA *)this, L"Windows.separator");
                }
              }
              else
              {
                appended = -2147024882;
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          ++v4;
        }
        while ( appended >= 0 );
        if ( (*((_BYTE *)this + 64) & 1) != 0 )
        {
          appended = CTopViewCommandEnumerator::_AddCanonicalCommand((HDPA *)this, L"Windows.separator");
          if ( appended >= 0 )
            return (unsigned int)CTopViewCommandEnumerator::_AddCanonicalCommand(
                                   (HDPA *)this,
                                   L"Windows.topviewrestoredefault");
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)appended;
}
