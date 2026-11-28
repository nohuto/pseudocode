/*
 * XREFs of WfpAlepReauthorizeOrReclassifyRaw @ 0x1C0141274
 * Callers:
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0140A80 (WfpAlepAuthorizeRawCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0083E68 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C00A49DC (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyRaw(_QWORD *a1)
{
  __int64 v1; // r14
  char v2; // si
  int v3; // ebx
  unsigned __int16 v5; // r13
  __int64 v6; // rbx
  unsigned int **v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rax
  char v10; // si
  __int64 v11; // rcx
  __int64 v12; // r14
  int v13; // r15d
  int v14; // r12d
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  volatile signed __int32 *v18; // rax
  int v20; // [rsp+60h] [rbp-41h]
  _BYTE v21[8]; // [rsp+78h] [rbp-29h] BYREF
  __int128 v22; // [rsp+80h] [rbp-21h] BYREF
  unsigned __int16 *v23; // [rsp+90h] [rbp-11h]
  __int64 v24; // [rsp+98h] [rbp-9h]
  _DWORD v25[10]; // [rsp+A0h] [rbp-1h] BYREF

  v1 = a1[2];
  v2 = 0;
  v3 = 0;
  v21[0] = 0;
  v24 = v1;
  if ( *(_WORD *)(v1 + 40) != 2 )
  {
    v5 = 38;
    if ( (unsigned int)KfdIsLayerEmpty(38LL) )
      goto LABEL_13;
    v6 = a1[26];
    v23 = (unsigned __int16 *)&unk_1C018ABE0;
    if ( v6 )
    {
      v8 = *(_QWORD **)(v6 + 16);
      LODWORD(v22) = 11;
      *((_QWORD *)&v22 + 1) = *v8;
      goto LABEL_9;
    }
    *((_QWORD *)&v22 + 1) = 0LL;
LABEL_11:
    LODWORD(v22) = 0;
    v10 = 0;
    LOBYTE(v12) = 0;
    v13 = 0;
    v14 = 0;
    goto LABEL_12;
  }
  v5 = 36;
  if ( (unsigned int)KfdIsLayerEmpty(36LL) )
    goto LABEL_13;
  v6 = a1[26];
  v23 = (unsigned __int16 *)&unk_1C018ABC0;
  if ( !v6 )
  {
    DWORD2(v22) = 0;
    goto LABEL_11;
  }
  v7 = *(unsigned int ***)(v6 + 16);
  LODWORD(v22) = 3;
  DWORD2(v22) = _byteswap_ulong(**v7);
LABEL_9:
  v9 = *(_QWORD *)(v6 + 8);
  v10 = *(_BYTE *)(v6 + 24);
  v11 = *(_QWORD *)(v9 + 40);
  v12 = *(_QWORD *)(v9 + 16);
  v13 = *(_DWORD *)(v11 + 20);
  v14 = *(_DWORD *)(v11 + 24);
LABEL_12:
  memset(v25, 0, sizeof(v25));
  v15 = a1[2];
  v25[0] = 4097;
  v16 = WfpAlepAuthorizeOrClassifyRaw(
          v15,
          v5,
          v23,
          v6,
          &v22,
          v10,
          v12,
          v13,
          v14,
          (__int64)a1,
          1,
          v20,
          v21,
          (__int64)v25);
  v2 = v21[0];
  v3 = v16;
  v1 = v24;
LABEL_13:
  if ( v2 )
  {
    return 259;
  }
  else if ( v3 < 0 )
  {
    v18 = (volatile signed __int32 *)a1[7];
    if ( v18 )
      _InterlockedIncrement(v18);
  }
  else
  {
    v17 = a1[26];
    if ( v17 )
      WfpAleSetBoundLocalAddress(v1, v17);
  }
  return (unsigned int)v3;
}
