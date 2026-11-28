/*
 * XREFs of ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x180036D10
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x18003A8F0 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@W7EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1801154B0 (-Initialize@FileSystemInterruptSource@@W7EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800335A8 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?QueryInterface@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003CCD0 (-QueryInterface@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007382C (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::Initialize(
        FileSystemInterruptSource *this,
        __int64 (__fastcall ***a2)(CChangeNotify *__hidden this, const struct _GUID *, void **),
        struct IUnknown *a3,
        int a4)
{
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  int ItemFromObjectWorker; // edi
  __int64 v11; // rcx
  void **v12; // r8
  __int64 (__fastcall *v13)(CChangeNotify *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  __int64 v15; // rcx
  HDSA v16; // rax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-48h]
  void *v22; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a3 )
  {
    v18 = -2147024809;
    v19 = 4013LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)v18,
      v21);
    return v18;
  }
  v8 = (_QWORD *)((char *)this + 48);
  v9 = *((_QWORD *)this + 6);
  if ( v9 )
  {
    *v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  ItemFromObjectWorker = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))a3->lpVtbl->QueryInterface)(
                           a3,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           v8);
  if ( ItemFromObjectWorker < 0 )
  {
    v20 = 4015LL;
  }
  else
  {
    v11 = *((_QWORD *)this + 13);
    if ( v11 )
    {
      *((_QWORD *)this + 13) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v12 = (void **)((char *)this + 104);
    v13 = **a2;
    if ( v13 == CChangeNotify::QueryInterface )
      Interface = CChangeNotify::QueryInterface((CChangeNotify *)a2, &GUID_320cf551_8e59_49bb_93d5_cf5ad5c29299, v12);
    else
      Interface = v13((CChangeNotify *)a2, &GUID_320cf551_8e59_49bb_93d5_cf5ad5c29299, v12);
    ItemFromObjectWorker = Interface;
    if ( Interface < 0 )
    {
      v20 = 4016LL;
    }
    else
    {
      *((_BYTE *)this + 68) = a4 != 0;
      *((_QWORD *)this + 5) = 0LL;
      if ( (int)_GetIDListFromObjectWorker(a3, (LPITEMIDLIST *)this + 5) < 0 )
      {
        ItemFromObjectWorker = _GetItemFromObjectWorker(a3, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v22);
        if ( ItemFromObjectWorker < 0
          || (ItemFromObjectWorker = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v22 + 40LL))(
                                       v22,
                                       (char *)this + 40),
              (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22),
              ItemFromObjectWorker < 0) )
        {
          v20 = 4019LL;
          goto LABEL_21;
        }
      }
      v15 = *((_QWORD *)this + 280);
      if ( v15 )
      {
        *((_QWORD *)this + 280) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v21 = (_DWORD)this + 2240;
      ItemFromObjectWorker = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *))a3->lpVtbl[1].QueryInterface)(
                               a3,
                               0LL,
                               &BHID_SFObject,
                               &GUID_000214e6_0000_0000_c000_000000000046);
      if ( ItemFromObjectWorker >= 0 )
      {
        v16 = g_pfn_DSA_Create(536, 10);
        *((_QWORD *)this + 274) = v16;
        if ( v16 )
          return 0LL;
        v18 = -2147024882;
        v19 = 4024LL;
        goto LABEL_18;
      }
      v20 = 4021LL;
    }
  }
LABEL_21:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v20,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
    (const char *)(unsigned int)ItemFromObjectWorker,
    v21);
  return (unsigned int)ItemFromObjectWorker;
}
