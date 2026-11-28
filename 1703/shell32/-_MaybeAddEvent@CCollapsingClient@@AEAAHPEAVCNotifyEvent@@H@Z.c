/*
 * XREFs of ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x180058B30
 * Callers:
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18005C1D0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x18005C440 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800F7C1C (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x1800167F4 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800465A0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180056730 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x180058200 (-v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005A090 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800A80C0 (DPA_DeletePtr.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800C1A5C (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_MaybeAddEvent(CCollapsingClient *this, struct CNotifyEvent *a2)
{
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // rsi
  int v4; // r15d
  int *v5; // rax
  int v6; // ecx
  _BOOL8 (__fastcall *v7)(CRegisteredClient *); // rax
  BOOL IsOutgoingQueueFull; // eax
  int *v9; // rax
  int v10; // r13d
  int v11; // ecx
  int v12; // r12d
  __int64 v13; // rbx
  struct _ITEMIDLIST_RELATIVE **v14; // rbp
  const struct _ITEMIDLIST_RELATIVE *v15; // rbx
  const struct _ITEMIDLIST_RELATIVE *v16; // r13
  int v17; // eax
  __int64 v18; // rbp
  int v19; // ebx
  const struct _ITEMIDLIST_RELATIVE *v20; // rdx
  int v21; // r11d
  unsigned int v22; // r10d
  unsigned __int16 v23; // ax
  const struct _ITEMIDLIST_RELATIVE *v24; // rdx
  int v25; // r8d
  int v26; // r9d
  unsigned __int16 v27; // cx
  __int64 v28; // rdx
  int v29; // eax
  int v30; // eax
  PVOID v31; // rbx
  int v32; // eax
  int *v33; // rax
  int v34; // ecx
  int *v35; // rax
  int v36; // edx
  __int64 v37; // r10
  __int64 v38; // r8
  int inserted; // ebx
  __int64 v40; // rcx
  unsigned int *v42; // rdx
  int v43; // eax
  unsigned int v44; // r11d
  const struct _ITEMIDLIST_RELATIVE *v45; // r11
  const struct _ITEMIDLIST_RELATIVE *v46; // rbx
  int *v47; // rax
  int v48; // r9d
  int v49; // eax
  int v50; // eax
  int v51; // eax
  const struct _ITEMIDLIST_RELATIVE *v52; // rcx
  unsigned int v53; // ebp
  unsigned int *v54; // rdx
  const void *v55; // r11
  int v56; // [rsp+30h] [rbp-88h]
  int v57; // [rsp+34h] [rbp-84h]
  __int64 v58; // [rsp+38h] [rbp-80h]
  int v59; // [rsp+40h] [rbp-78h]
  struct _ITEMIDLIST_RELATIVE **v60; // [rsp+48h] [rbp-70h]
  const struct _ITEMIDLIST_RELATIVE *Buf1; // [rsp+50h] [rbp-68h]
  __int64 v62; // [rsp+60h] [rbp-58h] BYREF
  __int64 v63; // [rsp+68h] [rbp-50h] BYREF

  InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  v4 = 0;
  if ( (*(_DWORD *)a2 & 0x2381F) != 0
    && (*(_DWORD *)a2 & 0xC0581E0) == 0
    && ((v5 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v6 = 0) : (v6 = *v5),
        v6 >= *((_DWORD *)this + 18)
     || ((v7 = *(_BOOL8 (__fastcall **)(CRegisteredClient *))(*(_QWORD *)this + 48LL),
          v7 == CRegisteredClient::v_IsOutgoingQueueFull)
       ? (IsOutgoingQueueFull = CRegisteredClient::v_IsOutgoingQueueFull(this))
       : (IsOutgoingQueueFull = v7(this)),
         IsOutgoingQueueFull)) )
  {
    v59 = 1;
    CNotifyEvent::Release((CNotifyEvent *)InstanceWithEvent);
    v47 = (int *)*((_QWORD *)this + 7);
    v48 = *((_DWORD *)InstanceWithEvent + 6);
    if ( v47 )
    {
      v49 = *v47;
      if ( v49 )
        v48 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 8LL * (v49 - 1)) + 24LL);
    }
    InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                          4096,
                          *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
                          0LL,
                          v48,
                          0);
  }
  else
  {
    v59 = 0;
  }
  if ( !InstanceWithEvent )
    return 1LL;
  if ( !*((_DWORD *)this + 8) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
    CChangeNotify::SuspendResume(*((_QWORD *)this + 6), 5LL, *((_QWORD *)this + 1), 1LL);
  v9 = (int *)*((_QWORD *)this + 7);
  v56 = -1;
  v10 = -1;
  v57 = 0;
  if ( v9 )
    v11 = *v9;
  else
    v11 = 0;
  v12 = v11 - 1;
  v13 = 8LL * (v11 - 1);
  v58 = v13;
  while ( v12 >= 0 )
  {
    v14 = *(struct _ITEMIDLIST_RELATIVE ***)(v13 + *(_QWORD *)(*((_QWORD *)this + 7) + 8LL));
    v60 = v14;
    if ( InstanceWithEvent == v14 )
    {
      v30 = 1;
      v56 = v12;
      v57 = 1;
      v10 = v12;
      goto LABEL_44;
    }
    if ( (*(_DWORD *)InstanceWithEvent & 0x6B81F) != 0
      && (*(_DWORD *)v14 & 0x7FFFFFFF) == (*(_DWORD *)InstanceWithEvent & 0x7FFFFFFF) )
    {
      v15 = InstanceWithEvent[1];
      v16 = v14[1];
      Buf1 = v15;
      if ( v15 && v16 )
      {
        if ( (*(_DWORD *)InstanceWithEvent & 0xC0581E0) == 0 )
        {
          v63 = 0LL;
          v17 = STORAGE_SHGetDesktopFolderWorker(&v63);
          v18 = v63;
          v19 = v17;
          if ( v17 >= 0 )
          {
            if ( Buf1 == v16 )
            {
              v19 = 0;
            }
            else
            {
              v20 = Buf1;
              v21 = 0;
              v22 = 2;
              do
              {
                v23 = *(_WORD *)v20;
                if ( !*(_WORD *)v20 )
                  break;
                ++v21;
                v22 += v23;
                v20 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v20 + v23);
              }
              while ( v20 );
              v24 = v16;
              v25 = 0;
              v26 = 2;
              do
              {
                v27 = *(_WORD *)v24;
                if ( !*(_WORD *)v24 )
                  break;
                ++v25;
                v26 += v27;
                v24 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v24 + v27);
              }
              while ( v24 );
              if ( v22 == v26 && v21 == v25 && !memcmp_0(Buf1, v16, v22) )
              {
                v19 = 0;
              }
              else
              {
                if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
                       v18,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &v62) < 0 )
                {
                  v28 = 0LL;
                }
                else
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
                  v28 = 0x10000000LL;
                }
                v29 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v18 + 56LL))(
                        v18,
                        v28,
                        Buf1,
                        v16);
                v18 = v63;
                v19 = v29;
              }
            }
          }
          if ( v18 )
          {
            v63 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          v14 = v60;
          if ( v19 )
            goto LABEL_40;
LABEL_73:
          v45 = InstanceWithEvent[2];
          v46 = v14[2];
          if ( v45 && v46 )
          {
            v52 = InstanceWithEvent[2];
            if ( (*(_DWORD *)v14 & 0xC0581E0) != 0 )
            {
              v53 = ILGetSizeAndDepth(v52, 0LL);
              if ( v53 == (unsigned int)ILGetSizeAndDepth(v46, v54) && !memcmp_0(v55, v46, v53) )
              {
LABEL_75:
                v13 = v58;
                v10 = v12;
                v56 = v12;
                v57 = 1;
                goto LABEL_43;
              }
              v14 = v60;
            }
            else if ( ILIsEqual((LPCITEMIDLIST)v52, (LPCITEMIDLIST)v14[2]) )
            {
              goto LABEL_75;
            }
          }
          else if ( v45 == v46 )
          {
            goto LABEL_75;
          }
          goto LABEL_40;
        }
        ILGetSizeAndDepth(v15, 0LL);
        v43 = ILGetSizeAndDepth(v16, v42);
        if ( v44 == v43 && !memcmp_0(v15, v16, v44) )
          goto LABEL_73;
      }
      else if ( v15 == v16 )
      {
        goto LABEL_73;
      }
LABEL_40:
      v10 = v56;
      v13 = v58;
    }
    if ( (((*(_DWORD *)InstanceWithEvent & 0x2381F) != 0) & !_bittest((const signed __int32 *)InstanceWithEvent, 0x1Au)) != 0
      && *(_DWORD *)v14 == 4096
      && (unsigned int)ILIsParentIncludingHidden(v14[1], InstanceWithEvent[1]) )
    {
      v30 = 1;
      v56 = -1;
      v57 = 1;
      v10 = -1;
      goto LABEL_44;
    }
LABEL_43:
    v30 = v57;
LABEL_44:
    v13 -= 8LL;
    --v12;
    v58 = v13;
    if ( v30 )
      goto LABEL_45;
  }
  if ( !v57 )
    goto LABEL_53;
LABEL_45:
  if ( v10 == -1 )
    goto LABEL_66;
  v31 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 7), v10);
  if ( v31 )
  {
    if ( *((_DWORD *)this + 8) )
    {
      v50 = *((_DWORD *)this + 16);
      if ( v10 < v50 )
      {
        *((_DWORD *)this + 16) = v50 - 1;
      }
      else if ( v10 == v50 )
      {
        *((_DWORD *)this + 16) = 0;
        *((_DWORD *)this + 8) = 0;
      }
    }
    v32 = *((_DWORD *)this + 17);
    if ( v32 > 0 )
      *((_DWORD *)this + 17) = v32 - 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v31 + 8, 0xFFFFFFFF) == 1 )
    {
      CoTaskMemFree(*((LPVOID *)v31 + 1));
      CoTaskMemFree(*((LPVOID *)v31 + 2));
      CZeroInitNew::operator delete(v31);
    }
  }
LABEL_53:
  if ( v59
    || ((v33 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v34 = 0) : (v34 = *v33), v34 < 2 * *((_DWORD *)this + 18) - 1) )
  {
    v35 = (int *)*((_QWORD *)this + 7);
    if ( v35 )
      v4 = *v35;
    v36 = v4 - 1;
    if ( v4 - 1 >= 0 )
    {
      v37 = v36;
      v38 = *((_QWORD *)v35 + 1) + 8LL * v36;
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)v38 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
          break;
        --v36;
        v38 -= 8LL;
        --v37;
      }
      while ( v37 >= 0 );
    }
    inserted = DPA_InsertPtr(*((HDPA *)this + 7), v36 + 1, InstanceWithEvent);
    if ( inserted != -1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
      v40 = *((_QWORD *)this + 6);
      *(_DWORD *)(v40 + 96) = 1;
      SetTimer(*(HWND *)(v40 + 24), 1uLL, 0x1F4u, 0LL);
      if ( *((_DWORD *)this + 8) )
      {
        v51 = *((_DWORD *)this + 16);
        if ( inserted <= v51 )
          *((_DWORD *)this + 16) = v51 + 1;
      }
      else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0
             && ILIsEqual(*((LPCITEMIDLIST *)this + 1), (LPCITEMIDLIST)InstanceWithEvent[1]) )
      {
        *((_DWORD *)this + 8) = 1;
        *((_DWORD *)this + 16) = inserted;
      }
    }
  }
  ++*((_DWORD *)this + 17);
LABEL_66:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
  {
    CoTaskMemFree(InstanceWithEvent[1]);
    CoTaskMemFree(InstanceWithEvent[2]);
    CZeroInitNew::operator delete(InstanceWithEvent);
  }
  return 1LL;
}
