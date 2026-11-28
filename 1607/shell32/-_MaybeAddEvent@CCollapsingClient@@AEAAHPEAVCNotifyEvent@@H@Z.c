/*
 * XREFs of ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800E3F30
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x1800E456C (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800E755C (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800731B0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x180078288 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x180078344 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800E19C0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x1800E4B40 (-v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E5540 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCollapsingClient::_MaybeAddEvent(CCollapsingClient *this, struct CNotifyEvent *a2)
{
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // r14
  int *v4; // rax
  int v5; // ecx
  __int64 (__fastcall *v6)(CRegisteredClient *__hidden); // rax
  int IsOutgoingQueueFull; // eax
  _DWORD *v8; // rax
  int v9; // r15d
  int v10; // ebp
  __int64 v11; // rdi
  struct _ITEMIDLIST_RELATIVE **v12; // rsi
  struct _ITEMIDLIST_RELATIVE *v13; // r13
  struct _ITEMIDLIST_RELATIVE *v14; // r15
  int v15; // eax
  __int64 v16; // rsi
  int v17; // edi
  __int64 v18; // rdi
  int v19; // r11d
  struct _ITEMIDLIST_RELATIVE *v20; // rdx
  unsigned int v21; // r10d
  unsigned __int16 v22; // ax
  int v23; // r8d
  struct _ITEMIDLIST_RELATIVE *v24; // rdx
  int v25; // r9d
  unsigned __int16 v26; // cx
  int v27; // eax
  int v28; // eax
  PVOID v29; // rdi
  int v30; // eax
  int v31; // eax
  HANDLE ProcessHeap; // rax
  int *v33; // rax
  int v34; // ecx
  int *v35; // rax
  int v36; // edx
  int v37; // edx
  int inserted; // edi
  __int64 v39; // rcx
  unsigned int *v41; // rdx
  int v42; // eax
  unsigned int v43; // r11d
  const struct _ITEMIDLIST_RELATIVE *v44; // r11
  const struct _ITEMIDLIST_RELATIVE *v45; // rdi
  const struct _ITEMIDLIST_RELATIVE *v46; // rbp
  const struct _ITEMIDLIST_RELATIVE *v47; // r15
  int v48; // esi
  struct IShellFolder *v49; // rcx
  __int64 v50; // r10
  __int64 v51; // r8
  int *v52; // rax
  int v53; // r9d
  int v54; // eax
  int v55; // eax
  const struct _ITEMIDLIST_RELATIVE *v56; // rcx
  unsigned int v57; // esi
  unsigned int *v58; // rdx
  const void *v59; // r11
  HANDLE v60; // rax
  int v61; // [rsp+30h] [rbp-78h]
  int v62; // [rsp+34h] [rbp-74h]
  int v63; // [rsp+38h] [rbp-70h]
  __int64 v64; // [rsp+40h] [rbp-68h]
  struct _ITEMIDLIST_RELATIVE **v65; // [rsp+48h] [rbp-60h]
  __int64 v66; // [rsp+50h] [rbp-58h] BYREF
  __int64 v67; // [rsp+58h] [rbp-50h] BYREF
  struct IShellFolder *v68; // [rsp+60h] [rbp-48h] BYREF

  InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  if ( (*(_DWORD *)a2 & 0x2381F) != 0
    && (*(_DWORD *)a2 & 0xC0581E0) == 0
    && ((v4 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v5 = 0) : (v5 = *v4),
        v5 >= *((_DWORD *)this + 18)
     || ((v6 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden))(*(_QWORD *)this + 48LL),
          v6 != CRegisteredClient::v_IsOutgoingQueueFull)
       ? (IsOutgoingQueueFull = v6(this))
       : (IsOutgoingQueueFull = CRegisteredClient::v_IsOutgoingQueueFull(this)),
         IsOutgoingQueueFull)) )
  {
    v63 = 1;
    CNotifyEvent::Release((CNotifyEvent *)InstanceWithEvent);
    v52 = (int *)*((_QWORD *)this + 7);
    v53 = *((_DWORD *)InstanceWithEvent + 6);
    if ( v52 )
    {
      v54 = *v52;
      if ( v54 )
        v53 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 8LL * (v54 - 1)) + 24LL);
    }
    InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                          4096,
                          *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
                          0LL,
                          v53,
                          0);
  }
  else
  {
    v63 = 0;
  }
  if ( !InstanceWithEvent )
    return 1LL;
  if ( !*((_DWORD *)this + 8) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
    CChangeNotify::SuspendResume(*((_QWORD *)this + 6), 5LL, *((_QWORD *)this + 1), 1LL);
  v8 = (_DWORD *)*((_QWORD *)this + 7);
  v61 = -1;
  v9 = -1;
  v62 = 0;
  if ( v8 )
    v10 = *v8 - 1;
  else
    v10 = -1;
  v11 = 8LL * v10;
  v64 = v11;
  while ( v10 >= 0 )
  {
    v12 = *(struct _ITEMIDLIST_RELATIVE ***)(v11 + *(_QWORD *)(*((_QWORD *)this + 7) + 8LL));
    v65 = v12;
    if ( InstanceWithEvent == v12 )
    {
      v28 = 1;
      v61 = v10;
      v62 = 1;
      v9 = v10;
      goto LABEL_46;
    }
    if ( (*(_DWORD *)InstanceWithEvent & 0x6B81F) != 0
      && (*(_DWORD *)v12 & 0x7FFFFFFF) == (*(_DWORD *)InstanceWithEvent & 0x7FFFFFFF) )
    {
      v13 = InstanceWithEvent[1];
      v14 = v12[1];
      if ( v13 && v14 )
      {
        if ( (*(_DWORD *)InstanceWithEvent & 0xC0581E0) == 0 )
        {
          v67 = 0LL;
          v15 = STORAGE_SHGetDesktopFolderWorker(&v67);
          v16 = v67;
          v17 = v15;
          if ( v15 >= 0 )
          {
            v18 = 0x10000000LL;
            if ( v13 == v14 )
            {
              v17 = 0;
            }
            else
            {
              v19 = 0;
              v20 = v13;
              v21 = 2;
              do
              {
                v22 = *(_WORD *)v20;
                if ( !*(_WORD *)v20 )
                  break;
                ++v19;
                v21 += v22;
                v20 = (struct _ITEMIDLIST_RELATIVE *)((char *)v20 + v22);
              }
              while ( v20 );
              v23 = 0;
              v24 = v14;
              v25 = 2;
              do
              {
                v26 = *(_WORD *)v24;
                if ( !*(_WORD *)v24 )
                  break;
                ++v23;
                v25 += v26;
                v24 = (struct _ITEMIDLIST_RELATIVE *)((char *)v24 + v26);
              }
              while ( v24 );
              if ( v21 == v25 && v19 == v23 && !memcmp_0(v13, v14, v21) )
              {
                v17 = 0;
              }
              else
              {
                if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v16)(
                       v16,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &v66) < 0 )
                  v18 = 0LL;
                else
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
                v27 = (*(__int64 (__fastcall **)(__int64, __int64, struct _ITEMIDLIST_RELATIVE *, struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v16 + 56LL))(
                        v16,
                        v18,
                        v13,
                        v14);
                v16 = v67;
                v17 = v27;
              }
            }
          }
          if ( v16 )
          {
            v67 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          v12 = v65;
          if ( v17 )
            goto LABEL_41;
          goto LABEL_74;
        }
        ILGetSizeAndDepth(InstanceWithEvent[1], 0LL);
        v42 = ILGetSizeAndDepth(v14, v41);
        if ( v43 == v42 && !memcmp_0(v13, v14, v43) )
        {
LABEL_74:
          v44 = InstanceWithEvent[2];
          v45 = v12[2];
          if ( v44 && v45 )
          {
            v56 = InstanceWithEvent[2];
            if ( (*(_DWORD *)v12 & 0xC0581E0) != 0 )
            {
              v57 = ILGetSizeAndDepth(v56, 0LL);
              if ( v57 == (unsigned int)ILGetSizeAndDepth(v45, v58) && !memcmp_0(v59, v45, v57) )
              {
LABEL_76:
                v11 = v64;
                v9 = v10;
                v61 = v10;
                v62 = 1;
                goto LABEL_45;
              }
              v12 = v65;
            }
            else if ( ILIsEqual((LPCITEMIDLIST)v56, (LPCITEMIDLIST)v12[2]) )
            {
              goto LABEL_76;
            }
          }
          else if ( v44 == v45 )
          {
            goto LABEL_76;
          }
LABEL_41:
          v11 = v64;
        }
      }
      else if ( v13 == v14 )
      {
        goto LABEL_74;
      }
      v9 = v61;
    }
    if ( (((*(_DWORD *)InstanceWithEvent & 0x2381F) != 0) & !_bittest((const signed __int32 *)InstanceWithEvent, 0x1Au)) != 0
      && *(_DWORD *)v12 == 4096
      && (unsigned int)ILIsParentIncludingHidden(v12[1], InstanceWithEvent[1]) )
    {
      v28 = 1;
      v61 = -1;
      v62 = 1;
      v9 = -1;
      goto LABEL_46;
    }
LABEL_45:
    v28 = v62;
LABEL_46:
    v11 -= 8LL;
    --v10;
    v64 = v11;
    if ( v28 )
      goto LABEL_47;
  }
  if ( !v62 )
    goto LABEL_58;
LABEL_47:
  if ( v9 == -1 )
    goto LABEL_69;
  v29 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 7), v9);
  if ( v29 )
  {
    if ( *((_DWORD *)this + 8) )
    {
      v30 = *((_DWORD *)this + 16);
      if ( v9 < v30 )
      {
        *((_DWORD *)this + 16) = v30 - 1;
      }
      else if ( v9 == v30 )
      {
        *((_DWORD *)this + 16) = 0;
        *((_DWORD *)this + 8) = 0;
      }
    }
    v31 = *((_DWORD *)this + 17);
    if ( v31 > 0 )
      *((_DWORD *)this + 17) = v31 - 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29 + 8, 0xFFFFFFFF) == 1 )
    {
      CoTaskMemFree(*((LPVOID *)v29 + 1));
      CoTaskMemFree(*((LPVOID *)v29 + 2));
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v29);
    }
  }
LABEL_58:
  if ( v63
    || ((v33 = (int *)*((_QWORD *)this + 7)) == 0LL ? (v34 = 0) : (v34 = *v33), v34 < 2 * *((_DWORD *)this + 18) - 1) )
  {
    v35 = (int *)*((_QWORD *)this + 7);
    if ( v35 )
      v36 = *v35;
    else
      v36 = 0;
    v37 = v36 - 1;
    if ( v37 >= 0 )
    {
      v50 = v37;
      v51 = *((_QWORD *)v35 + 1) + 8LL * v37;
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)v51 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
          break;
        --v37;
        v51 -= 8LL;
        --v50;
      }
      while ( v50 >= 0 );
    }
    inserted = DPA_InsertPtr(*((HDPA *)this + 7), v37 + 1, InstanceWithEvent);
    if ( inserted != -1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
      v39 = *((_QWORD *)this + 6);
      *(_DWORD *)(v39 + 96) = 1;
      SetTimer(*(HWND *)(v39 + 24), 1uLL, 0x1F4u, 0LL);
      if ( *((_DWORD *)this + 8) )
      {
        v55 = *((_DWORD *)this + 16);
        if ( inserted <= v55 )
          *((_DWORD *)this + 16) = v55 + 1;
      }
      else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0 )
      {
        v46 = InstanceWithEvent[1];
        v47 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
        v68 = 0LL;
        v48 = STORAGE_SHGetDesktopFolderWorker(&v68);
        if ( v48 >= 0 )
          v48 = SHCompareIDs(v68, 0x10000000LL, v47, v46, 0LL);
        v49 = v68;
        if ( v68 )
        {
          v68 = 0LL;
          ((void (__fastcall *)(struct IShellFolder *))v49->lpVtbl->Release)(v49);
        }
        if ( !v48 )
        {
          *((_DWORD *)this + 8) = 1;
          *((_DWORD *)this + 16) = inserted;
        }
      }
    }
  }
  ++*((_DWORD *)this + 17);
LABEL_69:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
  {
    CoTaskMemFree(InstanceWithEvent[1]);
    CoTaskMemFree(InstanceWithEvent[2]);
    v60 = GetProcessHeap();
    HeapFree(v60, 0, InstanceWithEvent);
  }
  return 1LL;
}
