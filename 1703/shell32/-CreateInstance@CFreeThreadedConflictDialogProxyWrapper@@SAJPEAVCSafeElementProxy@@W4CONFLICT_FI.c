/*
 * XREFs of ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E245C
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x1803E7824 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x18036C95C (WPP_SF_q.c)
 *     ?QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E39D0 (-QueryInterface@CFreeThreadedConflictDialogProxyWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x1803E3E90 (-Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803E3EF8 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::CreateInstance(__int64 a1, int a2, __int64 a3, void **a4)
{
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  int Interface; // edi
  CSafeElementProxy *v10; // rcx

  *a4 = 0LL;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids, a1);
  }
  v7 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v7[4] = 1;
    *(_QWORD *)v7 = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallback'};
    *((_QWORD *)v7 + 1) = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallbackMode'};
    *((_QWORD *)v7 + 3) = 0LL;
    *((_QWORD *)v7 + 4) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  Interface = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    if ( *((_QWORD *)v8 + 4) != a1 )
    {
      if ( a1 )
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v10 = (CSafeElementProxy *)*((_QWORD *)v8 + 4);
      *((_QWORD *)v8 + 4) = a1;
      if ( v10 )
        CSafeElementProxy::Release(v10);
    }
    v8[10] = a2;
    Interface = CFreeThreadedConflictDialogProxyWrapper::QueryInterface(
                  (LPUNKNOWN)v8,
                  &GUID_3e8faab7_a0db_4571_9e85_770a1fd01038,
                  a4);
    CFreeThreadedConflictDialogProxyWrapper::Release((CFreeThreadedConflictDialogProxyWrapper *)v8);
  }
  if ( Interface < 0
    && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x40u,
      (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
      Interface);
  }
  return (unsigned int)Interface;
}
