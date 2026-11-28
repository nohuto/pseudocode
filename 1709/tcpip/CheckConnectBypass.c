/*
 * XREFs of CheckConnectBypass @ 0x1C009542C
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0087A84 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     BuildEnumConditions @ 0x1C0095978 (BuildEnumConditions.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall CheckConnectBypass(__int64 a1, unsigned __int16 a2, _DWORD *a3)
{
  __int64 v6; // rcx
  unsigned __int16 v7; // si
  __int64 *v8; // rdx
  int v9; // eax
  void *v10; // rcx
  void *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v15; // rcx
  int v16; // [rsp+70h] [rbp-90h] BYREF
  int v17; // [rsp+74h] [rbp-8Ch] BYREF
  int v18; // [rsp+78h] [rbp-88h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h]
  __int64 v20; // [rsp+88h] [rbp-78h]
  __int16 v21; // [rsp+90h] [rbp-70h]
  char v22; // [rsp+92h] [rbp-6Eh]
  void *v23; // [rsp+98h] [rbp-68h]
  int v24; // [rsp+A0h] [rbp-60h] BYREF
  void *v25; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v26[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v27; // [rsp+B4h] [rbp-4Ch]
  int v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+BCh] [rbp-44h]
  _BYTE *v30; // [rsp+C0h] [rbp-40h]
  int v31; // [rsp+C8h] [rbp-38h]
  int v32; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-28h]
  _BYTE v34[3296]; // [rsp+E0h] [rbp-20h] BYREF

  v16 = 0;
  memset(a3, 0, 0x28uLL);
  v6 = *(_QWORD *)(a1 + 488);
  v7 = 48;
  v8 = *(__int64 **)(a1 + 496);
  if ( *(_WORD *)(a1 + 40) != 2 )
    v7 = 50;
  v21 = __ROR2__(a2, 8);
  v22 = *(_BYTE *)(a1 + 24);
  v19 = *(_QWORD *)(v6 + 16);
  v9 = *(unsigned __int16 *)(v6 + 10);
  v10 = &gAleNullSid;
  v18 = v9;
  v20 = *v8;
  v11 = (void *)v8[20];
  v25 = 0LL;
  v24 = 0;
  if ( v11 )
    v10 = v11;
  v23 = v10;
  v12 = v8[12];
  if ( !v12 || (v13 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 32LL), &v24)) == 0 )
  {
    v13 = KfdCheckConnectBypass(v7, &v18, &v17, a3);
    if ( !v13 && !v17 )
    {
      v15 = *(_QWORD *)(a1 + 496);
      v33 = v15 + 104;
      v32 = *(_DWORD *)(v15 + 48);
      BuildEnumConditions(
        v7,
        (unsigned int)&v18,
        (unsigned int)&v32,
        (_DWORD)v23,
        (__int64)&v24,
        0LL,
        *(_BYTE *)(a1 + 24),
        0,
        a2,
        0,
        0,
        0,
        (__int64)v34,
        (__int64)&v16);
      v31 = -1;
      v30 = v34;
      v29 = v16;
      v27 = 1;
      v28 = 2;
      v26[0] = v7;
      v13 = KfdCheckAndCacheConnectBypass(v7, &v18, v26, a3);
      if ( !v13
        && *a3 == 4098
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15LL,
          &WPP_de783a42e4433654cf33e4e2e28e6955_Traceguids,
          a2,
          *(_DWORD *)(a1 + 24));
      }
    }
  }
  if ( v25 )
    WfpPoolFree(&v25);
  KfdQueueLruCleanupWorkItem();
  if ( v13 )
    WfpReportError(v13, (int)"CheckConnectBypass");
  return v13;
}
