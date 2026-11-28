/*
 * XREFs of ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x1800DC440
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18001A200 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18021621C (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CDrivesViewCallback::RealMessage(struct IUnknown *this, int a2, __int64 a3, __int64 ppv)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  char *v13; // rbx
  unsigned int v14; // r9d
  signed __int64 v15; // r8
  __int64 v16; // rcx
  __int16 v17; // ax
  int v18; // eax
  int v19; // ecx

  v5 = a2 - 1;
  if ( !v5 )
    return 0LL;
  v6 = v5 - 13;
  if ( !v6 )
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64))this[12].lpVtbl->QueryInterface + 3))(
             this[12].lpVtbl,
             ppv);
  v7 = v6 - 3;
  if ( !v7 )
  {
    if ( (_DWORD)a3 )
      (*((void (__fastcall **)(struct IUnknownVtbl *))this[12].lpVtbl->QueryInterface + 4))(this[12].lpVtbl);
    return 0LL;
  }
  v8 = v7 - 10;
  if ( !v8 )
  {
    v18 = IsOS_OS_SERVERADMINUI();
    v19 = 6;
    if ( v18 )
      v19 = 4;
    *(_DWORD *)ppv = v19;
    return 0LL;
  }
  v9 = v8 - 20;
  if ( !v9 )
    return 0LL;
  v10 = v9 - 12;
  if ( !v10 )
  {
    if ( a3 == 1 )
      *(_DWORD *)ppv = 2;
    return 0LL;
  }
  v11 = v10 - 4;
  if ( v11 )
  {
    if ( v11 != 21 )
      return 2147500037LL;
    *(_QWORD *)ppv = 0LL;
    *(_QWORD *)(ppv + 8) = 0LL;
    *(_QWORD *)(ppv + 16) = 0LL;
    Create_IEnumUICommandWithArray(
      this,
      (const struct tagWVTASKITEM *)&off_1804FD230,
      0xBu,
      0LL,
      0,
      &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
      (void **)ppv);
    return 0LL;
  }
  v13 = (char *)(ppv + 520);
  v14 = 0;
  v15 = (char *)L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe" - v13;
  v16 = 260LL;
  while ( v16 != -2147483386 )
  {
    v17 = *(_WORD *)&v13[v15];
    if ( !v17 )
      break;
    *(_WORD *)v13 = v17;
    v13 += 2;
    if ( !--v16 )
    {
      v13 -= 2;
      v14 = -2147024774;
      break;
    }
  }
  *(_WORD *)v13 = 0;
  return v14;
}
