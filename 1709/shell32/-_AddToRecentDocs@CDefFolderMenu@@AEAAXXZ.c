/*
 * XREFs of ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x18001A608
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180048D90 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_AddToRecentDocs(CDefFolderMenu *this)
{
  int v2; // r15d
  __int64 v3; // r14
  unsigned int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // r14d
  unsigned int v9; // ebx
  unsigned int v10; // eax
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 27) && *((_QWORD *)this + 19) && *((_DWORD *)this + 58) )
  {
    v2 = 0;
    v3 = 0LL;
    do
    {
      v4 = 16;
      if ( *((_DWORD *)this + 58) < 0x10u )
        v4 = *((_DWORD *)this + 58);
      if ( (unsigned int)v3 >= v4 )
        break;
      v5 = *((_QWORD *)this + 28);
      v6 = *((_QWORD *)this + 19);
      v11 = 536936448;
      if ( (*(int (__fastcall **)(__int64, __int64, __int64, unsigned int *))(*(_QWORD *)v6 + 72LL))(
             v6,
             1LL,
             v5 + 8 * v3,
             &v11) >= 0
        && (v11 & 0x20010000) == 0 )
      {
        STORAGE_SHAddToRecentDocs(1LL, *((_QWORD *)this + 27));
        v2 = 1;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( !v2 );
  }
  else
  {
    v7 = *((_QWORD *)this + 16);
    if ( v7 )
    {
      v13 = 0LL;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(v7, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v13) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 56LL))(v13, &v11) >= 0 )
      {
        v8 = 0;
        v9 = 0;
        do
        {
          v10 = 16;
          if ( v11 < 0x10 )
            v10 = v11;
          if ( v9 >= v10 )
            break;
          v12 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 64LL))(v13, v9, &v12) >= 0
            && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v12 + 48LL))(v12, 536936448LL, &v14) >= 0
            && (v14 & 0x20010000) == 0 )
          {
            v15 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v15) >= 0 )
            {
              STORAGE_SHAddToRecentDocs(8LL, v15);
              v8 = 1;
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v15);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v12);
          ++v9;
        }
        while ( !v8 );
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
    }
  }
}
