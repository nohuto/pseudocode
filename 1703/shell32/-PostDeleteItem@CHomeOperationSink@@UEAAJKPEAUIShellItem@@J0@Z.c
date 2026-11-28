/*
 * XREFs of ?PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z @ 0x180052890
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180011B0C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?AddFolder@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAUIShellItem@@@Z @ 0x180052798 (-AddFolder@CHomeOperationSink@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@V-$ComPtr@UIShellItem@.c)
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800557E0 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x180055880 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeOperationSink::PostDeleteItem(
        CHomeOperationSink *this,
        __int64 a2,
        struct IShellItem *a3,
        int a4)
{
  int v6; // ecx
  struct IShellItemVtbl *lpVtbl; // rax
  const unsigned __int16 *v8; // r14
  int v9; // edi
  HRESULT Instance; // esi
  int (*v11)(CRecycleBinManager *__hidden, const unsigned __int16 *, int *); // rax
  int IsRecycled; // eax
  CRecycleBinManager *v13; // rcx
  void (*v14)(void); // rax
  int v15; // eax
  __int64 v17; // rdx
  int ppv; // [rsp+20h] [rbp-40h]
  CRecycleBinManager *v19; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv[3]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( a4 <= -1 )
    return 0LL;
  if ( (unsigned int)(a4 - 2555909) <= 9 )
  {
    v6 = 577;
    if ( _bittest(&v6, a4 - 2555909) )
      return 0LL;
  }
  lpVtbl = a3->lpVtbl;
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, CRecycleBinManager **))lpVtbl->GetAttributes)(
         a3,
         0x40000000LL,
         &v19)
    && !IShellItem_IsFilePlaceholder(a3)
    || ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a3->lpVtbl->GetDisplayName)(a3, 2147647488LL, pv) < 0 )
  {
    goto LABEL_22;
  }
  v8 = (const unsigned __int16 *)pv[0];
  v9 = 0;
  v19 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_RecycleBinManager,
               0LL,
               &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
               (void **)&v19);
  if ( Instance >= 0 )
  {
    v11 = *(int (**)(CRecycleBinManager *__hidden, const unsigned __int16 *, int *))(*(_QWORD *)v19 + 112LL);
    if ( v11 == CRecycleBinManager::IsRecycled )
      IsRecycled = CRecycleBinManager::IsRecycled(v19, v8, 0LL);
    else
      IsRecycled = ((__int64 (__fastcall *)(CRecycleBinManager *, const unsigned __int16 *, _QWORD))v11)(v19, v8, 0LL);
    LOBYTE(v9) = IsRecycled == 0;
  }
  v13 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    v14 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
    if ( (char *)v14 == (char *)CRecycleBinManager::Release )
      CRecycleBinManager::Release(v13);
    else
      v14();
  }
  if ( Instance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFE,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
  if ( !v9 )
  {
LABEL_22:
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, CRecycleBinManager **))a3->lpVtbl->GetAttributes)(
           a3,
           541065216LL,
           &v19) < 0
      || ((unsigned int)v19 & 0x20000000) == 0
      || ((unsigned int)v19 & 0x400000) != 0 )
    {
      v15 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 13) + 40LL))(
              *((_QWORD *)this + 13),
              a3);
      if ( v15 >= 0 )
        goto LABEL_19;
      v17 = 266LL;
    }
    else
    {
      v15 = CHomeOperationSink::AddFolder((__int64)this, (__int64)this + 112, (__int64)a3);
      if ( v15 >= 0 )
        goto LABEL_19;
      v17 = 262LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v15,
      ppv);
  }
LABEL_19:
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return 0LL;
}
