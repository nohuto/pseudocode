/*
 * XREFs of ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180101128
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x18000C31C (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ILFree @ 0x1800C6E70 (ILFree.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800C727C (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800CC324 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800CE1E0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800FCA20 (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 *     ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x1800FCD38 (-_RemoveEvent@CCollapsingClient@@AEAAJH@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     ?ILIsEqualOrBothNull@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18014EB60 (-ILIsEqualOrBothNull@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 */

void __fastcall CChangeNotify::_AddGlobalEvent(CChangeNotify *this, struct CNotifyEvent *a2)
{
  _QWORD *v2; // rcx
  int v4; // ebp
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  int v8; // eax
  bool v9; // zf
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // rsi
  int *v11; // rax
  int v12; // eax
  int *v13; // rax
  int v14; // r9d
  int v15; // eax
  int *v16; // rax
  int v17; // r12d
  int v18; // ebx
  int v19; // ebp
  __int64 v20; // r13
  struct _ITEMIDLIST_RELATIVE **v21; // r14
  int *v22; // rax
  int v23; // ecx
  int *v24; // rax
  int v25; // edx
  int v26; // edx
  __int64 v27; // r8
  __int64 v28; // r9
  int inserted; // ebx
  __int64 v30; // rcx
  int v31; // eax
  CCollapsingClient *v32; // rcx
  char *v33; // [rsp+30h] [rbp-58h] BYREF
  __int64 v34; // [rsp+38h] [rbp-50h]
  int v36; // [rsp+98h] [rbp+10h]
  _QWORD *v37; // [rsp+A0h] [rbp+18h]
  _QWORD *v38; // [rsp+A8h] [rbp+20h]

  v2 = (_QWORD *)((char *)this + 72);
  v4 = 0;
  v38 = v2;
  v5 = 0LL;
  while ( 1 )
  {
    if ( v5 )
    {
      v6 = (_QWORD *)*v5;
    }
    else
    {
      if ( !v2 )
        break;
      v6 = (_QWORD *)*v2;
    }
    v37 = v6;
    if ( !v6 )
      break;
    v7 = v6 + 1;
    v8 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(v6[1] + 24LL))(v6 + 1, *(unsigned int *)a2);
    v2 = v38;
    v9 = v8 == 0;
    v5 = v37;
    if ( !v9 )
    {
      if ( (InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)a2,
            _InterlockedIncrement((volatile signed __int32 *)a2 + 8),
            (*(_DWORD *)a2 & 0x2381F) != 0)
        && (*(_DWORD *)a2 & 0xC0581E0) == 0
        && ((v11 = (int *)v7[7]) == 0LL ? (v12 = 0) : (v12 = *v11),
            v12 >= *((_DWORD *)v7 + 18) || (*(unsigned int (__fastcall **)(_QWORD *))(*v7 + 48LL))(v7)) )
      {
        v36 = 1;
        CNotifyEvent::Release(a2);
        v13 = (int *)v7[7];
        v14 = *((_DWORD *)a2 + 6);
        if ( v13 )
          v15 = *v13;
        else
          v15 = 0;
        if ( v15 )
          v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7[7] + 8LL) + 8LL * v15 - 8) + 24LL);
        InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                              4096,
                              (const struct _ITEMIDLIST_ABSOLUTE *)v7[1],
                              0LL,
                              v14,
                              0);
      }
      else
      {
        v36 = 0;
      }
      v5 = v37;
      v2 = v38;
      if ( InstanceWithEvent )
      {
        if ( !*((_DWORD *)v7 + 8) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
          CChangeNotify::SuspendResume(v7[6], 5u, (struct _ITEMIDLIST_ABSOLUTE *)v7[1], 1);
        v16 = (int *)v7[7];
        v17 = -1;
        v18 = 0;
        if ( v16 )
          v4 = *v16;
        v19 = v4 - 1;
        v20 = 8LL * v19;
        while ( v19 >= 0 )
        {
          v21 = *(struct _ITEMIDLIST_RELATIVE ***)(v20 + *(_QWORD *)(v7[7] + 8LL));
          if ( InstanceWithEvent == v21
            || (*(_DWORD *)InstanceWithEvent & 0x6B81F) != 0
            && (*(_DWORD *)v21 & 0x7FFFFFFF) == (*(_DWORD *)InstanceWithEvent & 0x7FFFFFFF)
            && (unsigned int)ILIsEqualOrBothNull(InstanceWithEvent[1], v21[1], *(_DWORD *)InstanceWithEvent & 0xC0581E0)
            && (unsigned int)ILIsEqualOrBothNull(InstanceWithEvent[2], v21[2], *(_DWORD *)v21 & 0xC0581E0) )
          {
            v17 = v19;
          }
          else
          {
            if ( (*(_DWORD *)InstanceWithEvent & 0x4000000) != 0
              || (*(_DWORD *)InstanceWithEvent & 0x2381F) == 0
              || *(_DWORD *)v21 != 4096
              || !(unsigned int)ILIsParentIncludingHidden(v21[1], InstanceWithEvent[1]) )
            {
              goto LABEL_42;
            }
            v17 = -1;
          }
          v18 = 1;
LABEL_42:
          --v19;
          v20 -= 8LL;
          if ( v18 )
            break;
        }
        v4 = 0;
        if ( !v18 )
          goto LABEL_51;
        if ( v17 != -1 )
        {
          CCollapsingClient::_RemoveEvent((HDPA *)v7, v17);
          v18 = 0;
        }
        if ( !v18 )
        {
LABEL_51:
          if ( v36 || ((v22 = (int *)v7[7]) == 0LL ? (v23 = 0) : (v23 = *v22), v23 < 2 * *((_DWORD *)v7 + 18) - 1) )
          {
            v24 = (int *)v7[7];
            if ( v24 )
              v25 = *v24;
            else
              v25 = 0;
            v26 = v25 - 1;
            if ( v26 >= 0 )
            {
              v27 = v26;
              v28 = *((_QWORD *)v24 + 1) + 8LL * v26;
              do
              {
                if ( *(_DWORD *)(*(_QWORD *)v28 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
                  break;
                --v26;
                v28 -= 8LL;
                --v27;
              }
              while ( v27 >= 0 );
            }
            inserted = DPA_InsertPtr((HDPA)v7[7], v26 + 1, InstanceWithEvent);
            if ( inserted != -1 )
            {
              _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
              v30 = v7[6];
              *(_DWORD *)(v30 + 96) = 1;
              SetTimer(*(HWND *)(v30 + 24), 1uLL, 0x1F4u, 0LL);
              if ( *((_DWORD *)v7 + 8) )
              {
                v31 = *((_DWORD *)v7 + 16);
                if ( inserted <= v31 )
                  *((_DWORD *)v7 + 16) = v31 + 1;
              }
              else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0
                     && ILIsEqual((LPCITEMIDLIST)v7[1], (LPCITEMIDLIST)InstanceWithEvent[1]) )
              {
                *((_DWORD *)v7 + 8) = 1;
                *((_DWORD *)v7 + 16) = inserted;
              }
            }
          }
          ++*((_DWORD *)v7 + 17);
        }
        v2 = v38;
        v5 = v37;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
        {
          ILFree(InstanceWithEvent[1]);
          ILFree(InstanceWithEvent[2]);
          CZeroInitNew::operator delete(InstanceWithEvent);
          v5 = v37;
          v2 = v38;
        }
      }
    }
  }
  if ( (*(_DWORD *)a2 & 0x1E0) != 0 && (*((_DWORD *)a2 + 7) & 0x4000) == 0 )
  {
    v34 = 0LL;
    v33 = (char *)this + 80;
    while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v33) )
    {
      v32 = (CCollapsingClient *)(v34 + 8);
      if ( !v34 )
        v32 = 0LL;
      CCollapsingClient::Notify(v32, a2);
    }
  }
}
