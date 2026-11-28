/*
 * XREFs of ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803ED3CC
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EBDF0 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EC330 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x1803ECF10 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1803ED1C0 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x1800A8040 (DSA_EnumCallback.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinList::Save(struct _DSA **this, struct CPinnedList *a2)
{
  int *v4; // rsi
  unsigned int i; // ebx
  struct _DSA *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  LPVOID *v9; // rsi
  __int64 result; // rax
  __int64 v11; // rbx
  unsigned int v12; // eax
  IStream *pData; // [rsp+20h] [rbp-89h] BYREF
  __int64 v14; // [rsp+28h] [rbp-81h]
  struct _DSA **v15; // [rsp+30h] [rbp-79h]
  HRESULT v16; // [rsp+38h] [rbp-71h]
  LPITEMIDLIST v17[20]; // [rsp+40h] [rbp-69h] BYREF
  char pv[4]; // [rsp+E0h] [rbp+37h] BYREF
  int v19; // [rsp+E4h] [rbp+3Bh] BYREF

  memset_0(&pData, 0, 0xC0uLL);
  v16 = 0;
  v4 = (int *)byte_18058DD50;
  for ( i = 0; i < 0x14; ++i )
    SHGetSpecialFolderLocation(0LL, *v4++, &v17[i]);
  pData = (IStream *)(*(__int64 (__fastcall **)(struct CPinnedList *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 1LL);
  if ( pData )
  {
    v14 = (*(__int64 (__fastcall **)(struct CPinnedList *, __int64))(*(_QWORD *)a2 + 48LL))(a2, 1LL);
    if ( v14 )
    {
      v6 = *this;
      v16 = 0;
      v15 = this;
      DSA_EnumCallback(v6, (PFNDAENUMCALLBACK)CPinList::ILWriteCallback, &pData);
      if ( v16 < 0 || (pv[0] = -1, v16 = IStream_Write(pData, pv, 1u), v16 < 0) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v7 = v16;
    }
    else
    {
      v7 = -2147024891;
      v16 = -2147024891;
    }
    if ( v7 < 0 )
      ((void (__fastcall *)(IStream *, _QWORD))pData->lpVtbl->SetSize)(pData, 0LL);
    ((void (__fastcall *)(IStream *))pData->lpVtbl->Release)(pData);
  }
  else
  {
    v16 = -2147024891;
  }
  v8 = 0;
  v9 = (LPVOID *)v17;
  do
  {
    CoTaskMemFree(*v9);
    ++v8;
    ++v9;
  }
  while ( v8 < 0x14 );
  (*(void (__fastcall **)(char *, int *))(*((_QWORD *)a2 + 2) + 64LL))((char *)a2 + 16, &v19);
  (*(void (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, (unsigned int)(v19 + 1));
  result = (unsigned int)v16;
  if ( v16 >= 0 )
  {
    v11 = *(_QWORD *)a2;
    v12 = (*(__int64 (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a2 + 80LL))(a2);
    (*(void (__fastcall **)(struct CPinnedList *, _QWORD))(v11 + 72))(a2, v12);
    return (unsigned int)v16;
  }
  return result;
}
