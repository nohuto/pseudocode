/*
 * XREFs of HidpDistributeInterruptReport @ 0x1C001115C
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003720 (HidpInterruptReadComplete.c)
 * Callees:
 *     HidpProcessInterruptReport @ 0x1C00113F8 (HidpProcessInterruptReport.c)
 *     WPP_RECORDER_SF_qdLLiiI @ 0x1C00117D8 (WPP_RECORDER_SF_qdLLiiI.c)
 */

__int64 **__fastcall HidpDistributeInterruptReport(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  KSPIN_LOCK *v5; // rsi
  char v6; // r15
  __int64 **v10; // r12
  __int64 *v11; // rdi
  int v12; // eax
  _QWORD *v13; // rcx
  __int64 ***v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r10
  int v19; // r9d
  __int64 *v20; // rcx
  __int64 **result; // rax
  __int64 *v22; // rax
  __int64 *v23; // [rsp+20h] [rbp-60h]
  char v24; // [rsp+48h] [rbp-38h]
  char v25; // [rsp+50h] [rbp-30h]
  char v26; // [rsp+58h] [rbp-28h]
  int v27; // [rsp+60h] [rbp-20h]
  __int64 v28; // [rsp+68h] [rbp-18h] BYREF
  __int64 *v29; // [rsp+70h] [rbp-10h] BYREF
  __int64 **v30; // [rsp+78h] [rbp-8h]
  KIRQL NewIrql; // [rsp+C8h] [rbp+48h]

  v5 = (KSPIN_LOCK *)(a2 + 32);
  v6 = 0;
  v30 = &v29;
  v29 = (__int64 *)&v29;
  v10 = (__int64 **)(a2 + 16);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 32));
  v11 = *v10;
  v12 = *(_DWORD *)(a2 + 296);
  v27 = v12;
  if ( *v10 != (__int64 *)(a2 + 16) )
  {
    do
    {
      if ( !v12 || *((_BYTE *)v11 + 62) )
      {
        if ( !a5 || *((_DWORD *)v11 + 17) == RtlGetActiveConsoleId() )
        {
          v23 = &v28;
          HidpProcessInterruptReport(a2, v11 - 7, a3, a4);
          if ( v28 )
          {
            v13 = v30;
            v14 = (__int64 ***)(v28 + 168);
            if ( *v30 != (__int64 *)&v29 )
              __fastfail(3u);
            *(_QWORD *)(v28 + 176) = v30;
            *v14 = &v29;
            ++v6;
            *v13 = v14;
            v30 = (__int64 **)v14;
          }
        }
        v12 = v27;
      }
      v11 = (__int64 *)*v11;
    }
    while ( v11 != (__int64 *)v10 );
    v5 = (KSPIN_LOCK *)(a2 + 32);
  }
  v15 = *(_QWORD *)(a2 + 312);
  v16 = MEMORY[0xFFFFF78000000014];
  ++*(_QWORD *)(a2 + 328);
  v17 = *(_QWORD *)(a2 + 320);
  v18 = *(_QWORD *)(a2 + 328);
  *(_QWORD *)(a2 + 312) = v16;
  if ( !v17 || v16 - v17 >= 50000000 )
  {
    *(_QWORD *)(a2 + 320) = v16;
    v26 = v18;
    v19 = 20;
    v25 = v15;
    v24 = v16;
    LOBYTE(v16) = 4;
    goto LABEL_18;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v26 = v18;
    v19 = 19;
    v25 = v15;
    v24 = v16;
    LOBYTE(v16) = 5;
LABEL_18:
    WPP_RECORDER_SF_qdLLiiI(a1[77], v16, v17, v19, (_DWORD)v23, *a1, *(_DWORD *)a2, v6, a4, v24, v25, v26);
  }
  KeReleaseSpinLock(v5, NewIrql);
  while ( 1 )
  {
    v20 = v29;
    result = &v29;
    if ( v29 == (__int64 *)&v29 )
      break;
    if ( (__int64 **)v29[1] != &v29 || (v22 = (__int64 *)*v29, *(__int64 **)(*v29 + 8) != v29) )
      __fastfail(3u);
    v29 = (__int64 *)*v29;
    v22[1] = (__int64)&v29;
    IofCompleteRequest((PIRP)(v20 - 21), 6);
  }
  return result;
}
