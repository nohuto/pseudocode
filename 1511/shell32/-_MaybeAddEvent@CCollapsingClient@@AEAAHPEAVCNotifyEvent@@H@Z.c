/*
 * XREFs of ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800FCC18
 * Callers:
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800FCA20 (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x18000C31C (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800CC324 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AddEvent@CCollapsingClient@@AEAAJPEAVCNotifyEvent@@H@Z @ 0x1800FCA9C (-_AddEvent@CCollapsingClient@@AEAAJPEAVCNotifyEvent@@H@Z.c)
 *     ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x1800FCD38 (-_RemoveEvent@CCollapsingClient@@AEAAJH@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x1800FCDF0 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CCollapsingClient::_MaybeAddEvent(CCollapsingClient *this, struct CNotifyEvent *a2, int a3)
{
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // r14
  int v5; // edi
  int v6; // ebx
  int IsDupe; // eax
  int *v8; // rax
  int *v10; // rax
  int v11; // eax
  int *v12; // rax
  int v13; // r9d
  int v14; // eax
  int v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  v5 = 0;
  if ( (*(_DWORD *)a2 & 0x2381F) != 0
    && (*(_DWORD *)a2 & 0xC0581E0) == 0
    && ((v10 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v11 = 0) : (v11 = *v10),
        v11 >= *((_DWORD *)this + 18)
     || (*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)this + 48LL))(this)) )
  {
    v6 = 1;
    CNotifyEvent::Release((CNotifyEvent *)InstanceWithEvent);
    v12 = (int *)*((_QWORD *)this + 7);
    v13 = *((_DWORD *)InstanceWithEvent + 6);
    if ( v12 )
      v14 = *v12;
    else
      v14 = 0;
    if ( v14 )
      v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 8LL * v14 - 8) + 24LL);
    InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                          4096,
                          *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
                          0LL,
                          v13,
                          0);
  }
  else
  {
    v6 = 0;
  }
  if ( InstanceWithEvent )
  {
    if ( !*((_DWORD *)this + 8) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
      CChangeNotify::SuspendResume(*((_QWORD *)this + 6), 5LL, *((_QWORD *)this + 1));
    IsDupe = CCollapsingClient::_IsDupe(this, (const struct CNotifyEvent *)InstanceWithEvent, &v15);
    if ( !IsDupe )
      goto LABEL_11;
    if ( v15 != -1 )
    {
      CCollapsingClient::_RemoveEvent(this, v15);
      IsDupe = 0;
    }
    if ( !IsDupe )
    {
LABEL_11:
      if ( v6 )
        goto LABEL_12;
      v8 = (int *)*((_QWORD *)this + 7);
      if ( v8 )
        v5 = *v8;
      if ( v5 < 2 * *((_DWORD *)this + 18) - 1 )
LABEL_12:
        CCollapsingClient::_AddEvent(this, (struct CNotifyEvent *)InstanceWithEvent);
      ++*((_DWORD *)this + 17);
    }
    CNotifyEvent::Release((CNotifyEvent *)InstanceWithEvent);
  }
  return 1LL;
}
