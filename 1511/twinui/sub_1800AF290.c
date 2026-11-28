/*
 * XREFs of sub_1800AF290 @ 0x1800AF290
 * Callers:
 *     sub_1800AEE50 @ 0x1800AEE50 (sub_1800AEE50.c)
 * Callees:
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF09C @ 0x1800AF09C (sub_1800AF09C.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1800AF290(__int64 a1)
{
  int *v2; // rbx
  int v3; // eax
  int *v4; // rbx
  char v5; // si
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  const GUID *v10; // r8
  REGHANDLE v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r10
  __int64 v21; // rcx
  __int64 v22; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+4Ch] [rbp-B4h] BYREF
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  PSRWLOCK v34; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+88h] [rbp-78h]
  int v38; // [rsp+8Ch] [rbp-74h]
  void *v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+9Ch] [rbp-64h]
  int *v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+A8h] [rbp-58h]
  DWORD *p_CurrentThreadId; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  _BYTE v46[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  _BYTE v49[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  _BYTE v52[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  _BYTE v55[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v56; // [rsp+140h] [rbp+40h]
  __int64 v57; // [rsp+148h] [rbp+48h]
  _BYTE v58[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v59; // [rsp+160h] [rbp+60h]
  __int64 v60; // [rsp+168h] [rbp+68h]
  _BYTE v61[16]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v62[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v63; // [rsp+190h] [rbp+90h]
  __int64 v64; // [rsp+198h] [rbp+98h]
  _BYTE v65[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v66[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v67; // [rsp+1C0h] [rbp+C0h]
  __int64 v68; // [rsp+1C8h] [rbp+C8h]
  int *v69; // [rsp+1D0h] [rbp+D0h]
  __int64 v70; // [rsp+1D8h] [rbp+D8h]
  _BYTE v71[16]; // [rsp+1E0h] [rbp+E0h] BYREF

  CurrentThreadId = 0;
  v2 = *(int **)(a1 + 48);
  v3 = v2[21];
  if ( v3 < 0 && v3 == v2[23] )
    v4 = v2 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    sub_1800AF09C(a1);
    v8 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v8 + 40) > 5u )
    {
      v12 = *((_QWORD *)v4 + 6);
      v29 = v4[1];
      v47 = &v29;
      v48 = 4LL;
      sub_1800C73C8(v49, v12);
      v13 = *((_QWORD *)v4 + 15);
      v50 = v4 + 14;
      v51 = 4LL;
      sub_1800C73C8(v52, v13);
      v14 = *((_QWORD *)v4 + 2);
      v27 = *v4;
      v53 = &v27;
      v54 = 4LL;
      sub_1800C7728(v55, v14);
      v15 = *((_QWORD *)v4 + 8);
      v30 = v4[6];
      v56 = &v30;
      v57 = 4LL;
      sub_1800C73C8(v58, v15);
      v16 = *((_QWORD *)v4 + 10);
      v28 = v4[18];
      v59 = &v28;
      v60 = 4LL;
      sub_1800C73C8(v61, v16);
      sub_1800C7728(v62, *((_QWORD *)v4 + 11));
      v17 = *((_QWORD *)v4 + 13);
      v32 = v4[24];
      v63 = &v32;
      v64 = 4LL;
      sub_1800C73C8(v65, v17);
      sub_1800C7728(v66, *((_QWORD *)v4 + 14));
      v18 = v4[2];
      v19 = *((_QWORD *)v4 + 5);
      v67 = &v31;
      v25 = v4[15];
      v31 = v18;
      v69 = &v25;
      v68 = 4LL;
      v70 = 4LL;
      sub_1800C73C8(v71, v19);
      LODWORD(v8) = sub_1800AEDB0(
                      v20,
                      byte_180649A26,
                      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                      0LL,
                      0x13u,
                      (PEVENT_DATA_DESCRIPTOR)v46);
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 312) )
    {
      v21 = *(_QWORD *)(a1 + 312);
      v5 = 1;
      if ( v21 )
        v22 = v21 + 8;
      else
        v22 = 0LL;
      sub_1800E1820(v22 + 248, &v34);
      p_SRWLock = &v34;
    }
    else
    {
      v5 = 2;
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
    }
    v7 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v5 & 1) != 0 && v34 )
      ReleaseSRWLockExclusive(v34);
    **(_DWORD **)(a1 + 48) = 2;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    v8 = *(_QWORD *)(a1 + 48);
    v9 = *(_QWORD *)(v8 + 40);
    if ( *(_DWORD *)v9 > 5u )
    {
      v26 = *(_DWORD *)(v8 + 84);
      v42 = &v26;
      v43 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v45 = 4LL;
      v10 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v9 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180649B54 - (unsigned int)&unk_180640368) | 0xB000000;
      v11 = *(_QWORD *)(v9 + 32);
      EventDescriptor.Keyword = 0LL;
      v37 = *UserData;
      v39 = &unk_180649B5F;
      v38 = 2;
      v40 = 56;
      v41 = 1;
      LODWORD(v8) = EventWriteTransfer(v11, &EventDescriptor, v10, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LODWORD(v8) = (unsigned int)sub_1800A4E84((__int64 **)(a1 + 8));
  return v8;
}
