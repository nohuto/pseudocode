/*
 * XREFs of TxfCheckNamePair @ 0x1C0101F50
 * Callers:
 *     NtfsAddNameToParent @ 0x1C00BAB0C (NtfsAddNameToParent.c)
 *     NtfsGenerateDosName @ 0x1C0101C80 (NtfsGenerateDosName.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCollateNames @ 0x1C00EF370 (NtfsCollateNames.c)
 *     TxfLookupIsoName @ 0x1C013D2F8 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C013D540 (TxfLookupNextIsoName.c)
 */

char __fastcall TxfCheckNamePair(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 *a4, char a5)
{
  char v8; // bl
  __int64 v9; // rdi
  char v10; // si
  __int64 v11; // r10
  __int64 v13; // r12
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  _BYTE *v17; // rax
  __int16 v18; // ax
  __int64 v19; // rax
  bool v20; // zf
  __int64 v21; // [rsp+30h] [rbp-68h]
  __int64 v22; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v23[2]; // [rsp+40h] [rbp-58h] BYREF
  __int16 v24; // [rsp+50h] [rbp-48h] BYREF
  char v25; // [rsp+52h] [rbp-46h]
  char v26; // [rsp+53h] [rbp-45h]
  __int64 v27; // [rsp+58h] [rbp-40h]
  unsigned __int16 v28; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int16 v29; // [rsp+62h] [rbp-36h]
  __int64 v30; // [rsp+68h] [rbp-30h]

  v8 = 0;
  v9 = 0LL;
  v22 = 0LL;
  v10 = 1;
  v11 = *(_QWORD *)(a2 + 512);
  if ( !v11 || (*(_DWORD *)(a1 + 396) & 0x80000) != 0 )
    return 1;
  v13 = *(_QWORD *)(a1 + 360);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 64) + 136LL), 1u);
  while ( 1 )
  {
    while ( 1 )
    {
      v24 = 4;
      if ( v10 )
      {
        v25 = (unsigned __int64)*a3 >> 1;
        v26 = 0;
        v15 = *((_QWORD *)a3 + 1);
      }
      else
      {
        v25 = (unsigned __int64)*a4 >> 1;
        v26 = 0;
        v15 = *((_QWORD *)a4 + 1);
      }
      v27 = v15;
      v16 = *(_QWORD *)(a2 + 512);
      v17 = (_BYTE *)(v22 ? TxfLookupNextIsoName(v16, &v24, v14, &v22, v23) : TxfLookupIsoName(
                                                                                v16,
                                                                                &v24,
                                                                                0LL,
                                                                                &v22,
                                                                                v23));
      if ( !v17 )
        break;
      if ( *(_QWORD *)(v23[0] + 24LL) != v13 || (*v17 & 0x10) != 0 && !a5 )
        goto LABEL_29;
      if ( v10 )
      {
        if ( v9 )
          goto LABEL_29;
        v9 = v23[0];
        v23[1] = v23[0];
      }
      else
      {
        if ( v9 != v23[0] )
          goto LABEL_29;
        v29 = 2 * *(unsigned __int8 *)(v9 + 2);
        v28 = v29;
        v18 = *(_WORD *)v9 & 3;
        if ( v18 )
        {
          if ( v18 == 1 )
          {
            v19 = v9 + 16;
          }
          else
          {
            v20 = v18 == 2;
            v19 = v9 + 102;
            if ( !v20 )
              v19 = 0LL;
          }
        }
        else
        {
          v19 = *(_QWORD *)(v9 + 8);
        }
        v30 = v19;
        if ( (unsigned int)NtfsCollateNames(
                             *(_QWORD *)(*(_QWORD *)(a2 + 176) + 792LL),
                             *(_DWORD *)(*(_QWORD *)(a2 + 176) + 788LL),
                             &v28,
                             a3,
                             0xFFFFFFFF,
                             0,
                             v21) )
          goto LABEL_29;
      }
    }
    if ( !v10 )
      break;
    v10 = 0;
    LOBYTE(v21) = 0;
    v22 = 0LL;
  }
  v8 = 1;
LABEL_29:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
  return v8;
}
