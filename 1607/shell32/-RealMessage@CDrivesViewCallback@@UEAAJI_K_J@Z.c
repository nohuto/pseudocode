/*
 * XREFs of ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x180465320
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18010C170 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Create_IEnumUICommand @ 0x1802C5AD0 (Create_IEnumUICommand.c)
 */

__int64 __fastcall CDrivesViewCallback::RealMessage(struct IUnknown *this, int a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx

  v4 = a2 - 1;
  if ( !v4 )
    return 0LL;
  v5 = v4 - 13;
  if ( !v5 )
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64))this[12].lpVtbl->QueryInterface + 3))(
             this[12].lpVtbl,
             a4);
  v6 = v5 - 3;
  if ( !v6 )
  {
    if ( (_DWORD)a3 )
      (*((void (__fastcall **)(struct IUnknownVtbl *))this[12].lpVtbl->QueryInterface + 4))(this[12].lpVtbl);
    return 0LL;
  }
  v7 = v6 - 10;
  if ( !v7 )
  {
    *(_DWORD *)a4 = (unsigned int)IsOS_OS_SERVERADMINUI() != 0 ? 4 : 6;
    return 0LL;
  }
  v8 = v7 - 20;
  if ( !v8 )
    return 0LL;
  v9 = v8 - 12;
  if ( !v9 )
  {
    if ( a3 == 1 )
      *(_DWORD *)a4 = 2;
    return 0LL;
  }
  v10 = v9 - 4;
  if ( v10 )
  {
    if ( v10 != 21 )
      return 2147500037LL;
    *(_QWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 8) = 0LL;
    *(_QWORD *)(a4 + 16) = 0LL;
    Create_IEnumUICommand(this, (const struct tagWVTASKITEM *)&off_1805ADEF0, 0xBu, (void **)a4);
    return 0LL;
  }
  return StringCchCopyW((char *)(a4 + 520), 260LL, (char *)L"mshelp://windows/?id=b8f62a7d-381a-4253-a52e-04883e076bbe");
}
