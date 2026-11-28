/*
 * XREFs of sub_1800C6D30 @ 0x1800C6D30
 * Callers:
 *     sub_1800C69D0 @ 0x1800C69D0 (sub_1800C69D0.c)
 * Callees:
 *     sub_1800A3EC8 @ 0x1800A3EC8 (sub_1800A3EC8.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C6FD8 @ 0x1800C6FD8 (sub_1800C6FD8.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1800C6D30(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // r11d
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // r11d
  int v11; // ecx
  __int64 v12; // rdx
  int v13; // r11d
  int v14; // ecx
  __int64 v15; // rdx
  int v16; // r11d
  int v17; // ecx
  __int64 v18; // rdx
  int v19; // r11d
  int v20; // ecx
  __int64 v21; // rdx
  int v22; // r11d
  __int64 v23; // r10
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // eax
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v35[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v36; // [rsp+80h] [rbp-80h]
  int v37; // [rsp+88h] [rbp-78h]
  int v38; // [rsp+8Ch] [rbp-74h]
  _BYTE v39[16]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-60h]
  int v41; // [rsp+A8h] [rbp-58h]
  int v42; // [rsp+ACh] [rbp-54h]
  _BYTE v43[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v44; // [rsp+C0h] [rbp-40h]
  int v45; // [rsp+C8h] [rbp-38h]
  int v46; // [rsp+CCh] [rbp-34h]
  _BYTE v47[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v48; // [rsp+E0h] [rbp-20h]
  int v49; // [rsp+E8h] [rbp-18h]
  int v50; // [rsp+ECh] [rbp-14h]
  _BYTE v51[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v52; // [rsp+100h] [rbp+0h]
  int v53; // [rsp+108h] [rbp+8h]
  int v54; // [rsp+10Ch] [rbp+Ch]
  _BYTE v55[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v56[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v57; // [rsp+130h] [rbp+30h]
  int v58; // [rsp+138h] [rbp+38h]
  int v59; // [rsp+13Ch] [rbp+3Ch]
  _BYTE v60[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v61[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v62; // [rsp+160h] [rbp+60h]
  int v63; // [rsp+168h] [rbp+68h]
  int v64; // [rsp+16Ch] [rbp+6Ch]
  PSRWLOCK *p_SRWLock; // [rsp+170h] [rbp+70h]
  int v66; // [rsp+178h] [rbp+78h]
  int v67; // [rsp+17Ch] [rbp+7Ch]
  _BYTE v68[16]; // [rsp+180h] [rbp+80h] BYREF

  if ( **(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL) > 5u )
  {
    v4 = *(_DWORD *)(a2 + 4);
    v5 = *(_QWORD *)(a2 + 48);
    v38 = 0;
    v32 = v4;
    v36 = &v32;
    v37 = 4;
    sub_1800C73C8(v39, v5);
    v6 = *(_QWORD *)(a2 + 120);
    v42 = 0;
    v40 = a2 + 56;
    v41 = v7;
    sub_1800C73C8(v43, v6);
    v8 = *(_DWORD *)a2;
    v9 = *(_QWORD *)(a2 + 16);
    v46 = 0;
    v30 = v8;
    v44 = &v30;
    v45 = v10;
    sub_1800C7728(v47, v9);
    v11 = *(_DWORD *)(a2 + 24);
    v12 = *(_QWORD *)(a2 + 64);
    v50 = 0;
    v34 = v11;
    v48 = &v34;
    v49 = v13;
    sub_1800C73C8(v51, v12);
    v14 = *(_DWORD *)(a2 + 72);
    v15 = *(_QWORD *)(a2 + 80);
    v54 = 0;
    v28 = v14;
    v52 = &v28;
    v53 = v16;
    sub_1800C73C8(v55, v15);
    sub_1800C7728(v56, *(_QWORD *)(a2 + 88));
    v17 = *(_DWORD *)(a2 + 96);
    v18 = *(_QWORD *)(a2 + 104);
    v59 = 0;
    v29 = v17;
    v57 = &v29;
    v58 = v19;
    sub_1800C73C8(v60, v18);
    sub_1800C7728(v61, *(_QWORD *)(a2 + 112));
    v20 = *(_DWORD *)(a2 + 8);
    v64 = 0;
    v67 = 0;
    v21 = *(_QWORD *)(a2 + 40);
    v62 = &v31;
    LODWORD(SRWLock) = *(_DWORD *)(a2 + 60);
    v31 = v20;
    p_SRWLock = &SRWLock;
    v63 = v22;
    v66 = v22;
    sub_1800C73C8(v68, v21);
    sub_1800AEDB0(
      v23,
      byte_180645616,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      0LL,
      0x13u,
      (PEVENT_DATA_DESCRIPTOR)v35);
  }
  sub_1800C6FD8(a1, &SRWLock);
  v25 = *(_QWORD *)(a1 + 48);
  v26 = *(_DWORD *)(a2 + 4);
  if ( v26 != *(_DWORD *)(v25 + 92) && (v26 != *(_DWORD *)(v25 + 84) || *(int *)(v25 + 84) >= 0) )
    sub_1800A3EC8(v25 + 88, a2, v24);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
