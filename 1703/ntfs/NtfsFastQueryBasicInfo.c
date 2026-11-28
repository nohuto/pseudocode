/*
 * XREFs of NtfsFastQueryBasicInfo @ 0x1C0106580
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsFillBasicInfo @ 0x1C000B6D4 (NtfsFillBasicInfo.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFastQueryBasicInfo(__int64 a1, char a2, _QWORD *a3, __int64 a4)
{
  unsigned __int8 v6; // r12
  char v7; // r15
  __int64 v8; // rsi
  _QWORD *v9; // r14
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // edi
  __int64 v13; // r8
  char *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rdx
  struct _ERESOURCE *v17; // rcx
  char *v20; // [rsp+28h] [rbp-230h] BYREF
  __int64 v21; // [rsp+30h] [rbp-228h]
  _QWORD *v22; // [rsp+38h] [rbp-220h]
  char v23; // [rsp+40h] [rbp-218h] BYREF

  v22 = a3;
  v6 = 0;
  v20 = &v23;
  v7 = 0;
  NtfsInitializeIrpContext(0LL, a2, 1, (void **)&v20);
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD **)(v8 + 176);
    v10 = *(_QWORD *)(a1 + 32);
    v11 = *(_QWORD *)(v8 + 168);
    v21 = v11;
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5;
  }
  else
  {
    v12 = 1;
    v11 = v21;
    v9 = v22;
  }
  KeEnterCriticalRegion();
  if ( v12 == 2 || v12 == 3 || v12 == 5 )
  {
    v14 = v20;
    *((_QWORD *)v20 + 8) = v9;
    if ( v9 && (v9[3] & 0x20000) != 0 )
      *((_DWORD *)v14 + 3) |= 0x100000u;
    else
      *((_DWORD *)v14 + 3) &= ~0x100000u;
    if ( *(_WORD *)v11 == 1794 )
      v15 = v11;
    else
      v15 = *(_QWORD *)(v11 + 168);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v15 + 96) + 64LL), a2) )
    {
      v7 = 1;
      if ( (*(_DWORD *)(v11 + 4) & 1) == 0 && (*(_DWORD *)(v8 + 496) & 0x1010000) == 0 )
      {
        v16 = *(_QWORD *)(v8 + 168);
        if ( !*(_QWORD *)(v16 + 304) )
        {
          NtfsFillBasicInfo(v22, v16, v8, (_QWORD *)(v11 + 112));
          v6 = 1;
          *(_QWORD *)(a4 + 8) = 40LL;
          *(_DWORD *)a4 = 0;
        }
      }
    }
  }
  else
  {
    v14 = v20;
  }
  if ( v7 )
  {
    if ( *(_WORD *)v11 == 1794 )
      v17 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
    else
      v17 = *(struct _ERESOURCE **)(v11 + 8);
    ExReleaseResourceLite(v17);
  }
  NtfsCleanupIrpContext((__int64)v14, 0LL, v13);
  KeLeaveCriticalRegion();
  return v6;
}
