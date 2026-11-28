/*
 * XREFs of ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180486240
 * Callers:
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x18015AB90 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180485580 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804857B0 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x180485FD8 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x1800C02D0 (DSA_EnumCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CPinList::Save(struct _DSA **this, struct CPinnedList *a2)
{
  int *v4; // rdi
  int v5; // ebx
  __int64 v6; // rax
  struct _DSA *v7; // rcx
  int v8; // eax
  int v9; // ebx
  LPVOID *v10; // rdi
  __int64 result; // rax
  __int64 v12; // rdi
  __int64 v13; // rbx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v15[2]; // [rsp+28h] [rbp-81h] BYREF
  HRESULT v16; // [rsp+38h] [rbp-71h]
  LPITEMIDLIST v17[20]; // [rsp+40h] [rbp-69h] BYREF
  char pv[4]; // [rsp+E0h] [rbp+37h] BYREF
  int v19; // [rsp+E4h] [rbp+3Bh] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  memset_0(v15, 0, 0xB8uLL);
  v16 = 0;
  v4 = (int *)byte_18069C8C0;
  v5 = 0;
  v6 = 0LL;
  do
  {
    SHGetSpecialFolderLocation(0LL, *v4, &v17[v6]);
    ++v5;
    ++v4;
    v6 = v5;
  }
  while ( (unsigned __int64)v5 < 0x14 );
  *(_QWORD *)SecuritySet = (*(__int64 (__fastcall **)(struct CPinnedList *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 1LL);
  if ( *(_QWORD *)SecuritySet )
  {
    v15[0] = (*(__int64 (__fastcall **)(struct CPinnedList *, __int64))(*(_QWORD *)a2 + 48LL))(a2, 1LL);
    if ( v15[0] )
    {
      v7 = *this;
      v16 = 0;
      v15[1] = this;
      DSA_EnumCallback(v7, (PFNDAENUMCALLBACK)CPinList::ILWriteCallback, SecuritySet);
      if ( v16 < 0 || (pv[0] = -1, v16 = IStream_Write(*(IStream **)SecuritySet, pv, 1u), v16 < 0) )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v15[0] + 48LL))(v15[0], 0LL);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
      v8 = v16;
    }
    else
    {
      v8 = -2147024891;
      v16 = -2147024891;
    }
    if ( v8 < 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 48LL))(*(_QWORD *)SecuritySet, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  else
  {
    v16 = -2147024891;
  }
  v9 = 0;
  v10 = (LPVOID *)v17;
  do
  {
    CoTaskMemFree(*v10);
    ++v9;
    ++v10;
  }
  while ( (unsigned __int64)v9 < 0x14 );
  (*(void (__fastcall **)(char *, int *))(*((_QWORD *)a2 + 2) + 64LL))((char *)a2 + 16, &v19);
  (*(void (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, (unsigned int)(v19 + 1));
  result = (unsigned int)v16;
  if ( v16 >= 0 )
  {
    v12 = *(_QWORD *)a2;
    v13 = (*(unsigned int (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a2 + 80LL))(a2);
    (*(void (__fastcall **)(struct CPinnedList *, __int64))(v12 + 72))(a2, v13);
    return (unsigned int)v16;
  }
  return result;
}
