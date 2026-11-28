/*
 * XREFs of ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18047A1D0
 * Callers:
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x18014FFB0 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479150 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479430 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x180479F18 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x18005AEE0 (DSA_EnumCallback.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinList::Save(struct _DSA **this, struct CPinnedList *a2)
{
  int *v4; // rsi
  int v5; // ebx
  __int64 v6; // rax
  struct _DSA *v7; // rcx
  int v8; // eax
  int v9; // ebx
  LPVOID *v10; // rsi
  __int64 result; // rax
  __int64 v12; // rbx
  unsigned int v13; // eax
  IStream *pData; // [rsp+20h] [rbp-89h] BYREF
  __int64 v15; // [rsp+28h] [rbp-81h]
  struct _DSA **v16; // [rsp+30h] [rbp-79h]
  HRESULT v17; // [rsp+38h] [rbp-71h]
  LPITEMIDLIST v18[20]; // [rsp+40h] [rbp-69h] BYREF
  char pv[4]; // [rsp+E0h] [rbp+37h] BYREF
  int v20; // [rsp+E4h] [rbp+3Bh] BYREF

  memset_0(&pData, 0, 0xC0uLL);
  v17 = 0;
  v4 = (int *)byte_180651FA0;
  v5 = 0;
  v6 = 0LL;
  do
  {
    SHGetSpecialFolderLocation(0LL, *v4, &v18[v6]);
    ++v5;
    ++v4;
    v6 = v5;
  }
  while ( (unsigned __int64)v5 < 0x14 );
  pData = (IStream *)(*(__int64 (__fastcall **)(struct CPinnedList *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 1LL);
  if ( pData )
  {
    v15 = (*(__int64 (__fastcall **)(struct CPinnedList *, __int64))(*(_QWORD *)a2 + 48LL))(a2, 1LL);
    if ( v15 )
    {
      v7 = *this;
      v17 = 0;
      v16 = this;
      DSA_EnumCallback(v7, (PFNDAENUMCALLBACK)CPinList::ILWriteCallback, &pData);
      if ( v17 < 0 || (pv[0] = -1, v17 = IStream_Write(pData, pv, 1u), v17 < 0) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 48LL))(v15, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      v8 = v17;
    }
    else
    {
      v8 = -2147024891;
      v17 = -2147024891;
    }
    if ( v8 < 0 )
      ((void (__fastcall *)(IStream *, _QWORD))pData->lpVtbl->SetSize)(pData, 0LL);
    ((void (__fastcall *)(IStream *))pData->lpVtbl->Release)(pData);
  }
  else
  {
    v17 = -2147024891;
  }
  v9 = 0;
  v10 = (LPVOID *)v18;
  do
  {
    CoTaskMemFree(*v10);
    ++v9;
    ++v10;
  }
  while ( (unsigned __int64)v9 < 0x14 );
  (*(void (__fastcall **)(char *, int *))(*((_QWORD *)a2 + 2) + 64LL))((char *)a2 + 16, &v20);
  (*(void (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, (unsigned int)(v20 + 1));
  result = (unsigned int)v17;
  if ( v17 >= 0 )
  {
    v12 = *(_QWORD *)a2;
    v13 = (*(__int64 (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a2 + 80LL))(a2);
    (*(void (__fastcall **)(struct CPinnedList *, _QWORD))(v12 + 72))(a2, v13);
    return (unsigned int)v17;
  }
  return result;
}
