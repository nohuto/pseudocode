/*
 * XREFs of ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x1803D5AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1800C3608 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180215644 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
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
  _WORD *v13; // rcx
  __int64 v14; // rdx
  char *v15; // r9
  unsigned int v16; // r10d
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
      (const struct tagWVTASKITEM *)&off_1804FDF60,
      0xBu,
      0LL,
      0,
      &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
      (void **)ppv);
    return 0LL;
  }
  v13 = (_WORD *)(ppv + 520);
  v14 = 260LL;
  v15 = (char *)&aMshelpWindowsI_6[-260] - ppv;
  v16 = 0;
  while ( v14 != -2147483386 )
  {
    v17 = *(_WORD *)((char *)v13 + (_QWORD)v15);
    if ( !v17 )
      break;
    *v13++ = v17;
    if ( !--v14 )
    {
      --v13;
      v16 = -2147024774;
      break;
    }
  }
  *v13 = 0;
  return v16;
}
