/*
 * XREFs of ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x180034550
 * Callers:
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800396C4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x1800397A0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800FB9BC (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x1800138F4 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18002CAEC (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ILIsEqual @ 0x180030540 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x180035010 (-v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x180085718 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_MaybeAddEvent(CCollapsingClient *this, struct CNotifyEvent *a2)
{
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // rdi
  int v4; // r15d
  int *v5; // rax
  int v6; // ecx
  __int64 (__fastcall *v7)(CRegisteredClient *__hidden); // rax
  int IsOutgoingQueueFull; // eax
  int *v9; // rax
  int v10; // ecx
  int v11; // r12d
  __int64 v12; // rbp
  struct _ITEMIDLIST_RELATIVE **v13; // rbp
  const struct _ITEMIDLIST_RELATIVE *v14; // rsi
  const struct _ITEMIDLIST_RELATIVE *v15; // r13
  int v16; // eax
  __int64 v17; // rbp
  int v18; // esi
  const struct _ITEMIDLIST_RELATIVE *v19; // rdx
  int v20; // r11d
  unsigned int v21; // r10d
  unsigned __int16 v22; // ax
  const struct _ITEMIDLIST_RELATIVE *v23; // rdx
  int v24; // r8d
  int v25; // r9d
  unsigned __int16 v26; // cx
  __int64 v27; // rdx
  int v28; // eax
  PVOID v29; // rsi
  int v30; // eax
  int *v31; // rax
  int v32; // ecx
  int *v33; // rax
  int v34; // edx
  __int64 v35; // r8
  __int64 v36; // r9
  int inserted; // esi
  __int64 v38; // rcx
  const struct _ITEMIDLIST_RELATIVE *v40; // r11
  const struct _ITEMIDLIST_RELATIVE *v41; // rsi
  unsigned int *v42; // rdx
  int v43; // eax
  unsigned int v44; // r11d
  int v45; // eax
  int *v46; // rax
  int v47; // r9d
  int v48; // eax
  int v49; // eax
  const struct _ITEMIDLIST_RELATIVE *v50; // rcx
  unsigned int v51; // ebp
  unsigned int *v52; // rdx
  const void *v53; // r11
  int v54; // [rsp+30h] [rbp-88h]
  int i; // [rsp+34h] [rbp-84h]
  int v56; // [rsp+38h] [rbp-80h]
  struct _ITEMIDLIST_RELATIVE **v57; // [rsp+40h] [rbp-78h]
  __int64 v58; // [rsp+48h] [rbp-70h]
  const struct _ITEMIDLIST_RELATIVE *Buf1; // [rsp+50h] [rbp-68h]
  __int64 v60; // [rsp+60h] [rbp-58h] BYREF
  __int64 v61; // [rsp+68h] [rbp-50h] BYREF

  InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  v4 = 0;
  if ( (*(_DWORD *)a2 & 0x2381F) != 0
    && (*(_DWORD *)a2 & 0xC0581E0) == 0
    && ((v5 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v6 = 0) : (v6 = *v5),
        v6 >= *((_DWORD *)this + 18)
     || ((v7 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden))(*(_QWORD *)this + 48LL),
          v7 == CRegisteredClient::v_IsOutgoingQueueFull)
       ? (IsOutgoingQueueFull = CRegisteredClient::v_IsOutgoingQueueFull(this))
       : (IsOutgoingQueueFull = v7(this)),
         IsOutgoingQueueFull)) )
  {
    v56 = 1;
    CNotifyEvent::Release((CNotifyEvent *)InstanceWithEvent);
    v46 = (int *)*((_QWORD *)this + 7);
    v47 = *((_DWORD *)InstanceWithEvent + 6);
    if ( v46 )
    {
      v48 = *v46;
      if ( v48 )
        v47 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 8LL * (v48 - 1)) + 24LL);
    }
    InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                          4096,
                          *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
                          0LL,
                          v47,
                          0);
  }
  else
  {
    v56 = 0;
  }
  if ( !InstanceWithEvent )
    return 1LL;
  if ( !*((_DWORD *)this + 8) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
    CChangeNotify::SuspendResume(*((_QWORD *)this + 6), 5LL, *((_QWORD *)this + 1));
  v9 = (int *)*((_QWORD *)this + 7);
  i = -1;
  v54 = 0;
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  v11 = v10 - 1;
  v12 = 8LL * (v10 - 1);
  v58 = v12;
  while ( v11 >= 0 )
  {
    v13 = *(struct _ITEMIDLIST_RELATIVE ***)(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + v12);
    v57 = v13;
    if ( InstanceWithEvent == v13 )
    {
      i = v11;
      v54 = 1;
      goto LABEL_43;
    }
    if ( (*(_DWORD *)InstanceWithEvent & 0x6B81F) == 0
      || (*(_DWORD *)v13 & 0x7FFFFFFF) != (*(_DWORD *)InstanceWithEvent & 0x7FFFFFFF) )
    {
LABEL_41:
      if ( (((*(_DWORD *)InstanceWithEvent & 0x2381F) != 0) & !_bittest(
                                                                 (const signed __int32 *)InstanceWithEvent,
                                                                 0x1Au)) == 0
        || *(_DWORD *)v57 != 4096
        || !(unsigned int)ILIsParentIncludingHidden(v57[1], InstanceWithEvent[1]) )
      {
        goto LABEL_43;
      }
      i = -1;
      goto LABEL_73;
    }
    v14 = InstanceWithEvent[1];
    v15 = v13[1];
    Buf1 = v14;
    if ( v14 && v15 )
    {
      if ( (*(_DWORD *)InstanceWithEvent & 0xC0581E0) != 0 )
      {
        ILGetSizeAndDepth(v14, 0LL);
        v43 = ILGetSizeAndDepth(v15, v42);
        if ( v44 != v43 || memcmp_0(v14, v15, v44) )
          goto LABEL_41;
      }
      else
      {
        v61 = 0LL;
        v16 = STORAGE_SHGetDesktopFolderWorker(&v61);
        v17 = v61;
        v18 = v16;
        if ( v16 >= 0 )
        {
          if ( Buf1 == v15 )
          {
            v18 = 0;
          }
          else
          {
            v19 = Buf1;
            v20 = 0;
            v21 = 2;
            do
            {
              v22 = *(_WORD *)v19;
              if ( !*(_WORD *)v19 )
                break;
              ++v20;
              v21 += v22;
              v19 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v19 + v22);
            }
            while ( v19 );
            v23 = v15;
            v24 = 0;
            v25 = 2;
            do
            {
              v26 = *(_WORD *)v23;
              if ( !*(_WORD *)v23 )
                break;
              ++v24;
              v25 += v26;
              v23 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v23 + v26);
            }
            while ( v23 );
            if ( v21 == v25 && v20 == v24 && !memcmp_0(Buf1, v15, v21) )
            {
              v18 = 0;
            }
            else
            {
              if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
                     v17,
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v60) < 0 )
              {
                v27 = 0LL;
              }
              else
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
                v27 = 0x10000000LL;
              }
              v28 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v17 + 56LL))(
                      v17,
                      v27,
                      Buf1,
                      v15);
              v17 = v61;
              v18 = v28;
            }
          }
        }
        if ( v17 )
        {
          v61 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( v18 )
          goto LABEL_41;
        v13 = v57;
      }
    }
    else if ( v14 != v15 )
    {
      goto LABEL_41;
    }
    v40 = InstanceWithEvent[2];
    v41 = v13[2];
    if ( v40 && v41 )
    {
      v50 = InstanceWithEvent[2];
      if ( (*(_DWORD *)v13 & 0xC0581E0) != 0 )
      {
        v51 = ILGetSizeAndDepth(v50, 0LL);
        if ( v51 != (unsigned int)ILGetSizeAndDepth(v41, v52) || memcmp_0(v53, v41, v51) )
          goto LABEL_41;
      }
      else if ( !ILIsEqual((LPCITEMIDLIST)v50, (LPCITEMIDLIST)v13[2]) )
      {
        goto LABEL_41;
      }
    }
    else if ( v40 != v41 )
    {
      goto LABEL_41;
    }
    i = v11;
LABEL_73:
    v54 = 1;
LABEL_43:
    --v11;
    v12 = v58 - 8;
    v58 -= 8LL;
    if ( v54 )
    {
      if ( i == -1 )
        goto LABEL_64;
      v29 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 7), i);
      if ( v29 )
      {
        if ( *((_DWORD *)this + 8) )
        {
          v49 = *((_DWORD *)this + 16);
          if ( i < v49 )
          {
            *((_DWORD *)this + 16) = v49 - 1;
          }
          else if ( i == v49 )
          {
            *((_DWORD *)this + 16) = 0;
            *((_DWORD *)this + 8) = 0;
          }
        }
        v30 = *((_DWORD *)this + 17);
        if ( v30 > 0 )
          *((_DWORD *)this + 17) = v30 - 1;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29 + 8, 0xFFFFFFFF) == 1 )
        {
          CoTaskMemFree(*((LPVOID *)v29 + 1));
          CoTaskMemFree(*((LPVOID *)v29 + 2));
          CZeroInitNew::operator delete(v29);
        }
      }
      break;
    }
  }
  if ( v56
    || ((v31 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v32 = 0) : (v32 = *v31), v32 < 2 * *((_DWORD *)this + 18) - 1) )
  {
    v33 = (int *)*((_QWORD *)this + 7);
    if ( v33 )
      v4 = *v33;
    v34 = v4 - 1;
    if ( v4 - 1 >= 0 )
    {
      v35 = v34;
      v36 = *((_QWORD *)v33 + 1) + 8LL * v34;
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)v36 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
          break;
        --v34;
        v36 -= 8LL;
        --v35;
      }
      while ( v35 >= 0 );
    }
    inserted = DPA_InsertPtr(*((HDPA *)this + 7), v34 + 1, InstanceWithEvent);
    if ( inserted != -1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
      v38 = *((_QWORD *)this + 6);
      *(_DWORD *)(v38 + 96) = 1;
      SetTimer(*(HWND *)(v38 + 24), 1uLL, 0x1F4u, 0LL);
      if ( *((_DWORD *)this + 8) )
      {
        v45 = *((_DWORD *)this + 16);
        if ( inserted <= v45 )
          *((_DWORD *)this + 16) = v45 + 1;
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
LABEL_64:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
  {
    CoTaskMemFree(InstanceWithEvent[1]);
    CoTaskMemFree(InstanceWithEvent[2]);
    CZeroInitNew::operator delete(InstanceWithEvent);
  }
  return 1LL;
}
