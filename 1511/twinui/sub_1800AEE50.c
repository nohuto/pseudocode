/*
 * XREFs of sub_1800AEE50 @ 0x1800AEE50
 * Callers:
 *     sub_1800AEFD0 @ 0x1800AEFD0 (sub_1800AEFD0.c)
 *     sub_1800AF0DC @ 0x1800AF0DC (sub_1800AF0DC.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF290 @ 0x1800AF290 (sub_1800AF290.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800CB090 @ 0x1800CB090 (sub_1800CB090.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180140E10 @ 0x180140E10 (sub_180140E10.c)
 *     sub_180141230 @ 0x180141230 (sub_180141230.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AEE50(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 (__fastcall *v5)(_QWORD *, __int64, __int64, __int64); // rdi
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // r10
  __int64 v10; // r10
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r10
  __int64 v14; // rdx
  int *v15; // r10
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r10
  int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // r10
  DWORD v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // r10
  __int64 v25; // r10
  int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // r10
  __int64 v29; // r11
  _DWORD *v30; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v32; // rdx
  DWORD v33; // [rsp+38h] [rbp-D0h] BYREF
  int v34; // [rsp+3Ch] [rbp-CCh] BYREF
  int v35; // [rsp+40h] [rbp-C8h] BYREF
  int v36; // [rsp+44h] [rbp-C4h] BYREF
  int v37; // [rsp+48h] [rbp-C0h] BYREF
  char v38[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v39; // [rsp+78h] [rbp-90h]
  int v40; // [rsp+80h] [rbp-88h]
  int v41; // [rsp+84h] [rbp-84h]
  char v42[16]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v43; // [rsp+98h] [rbp-70h]
  int v44; // [rsp+A0h] [rbp-68h]
  int v45; // [rsp+A4h] [rbp-64h]
  char v46[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v47; // [rsp+B8h] [rbp-50h]
  int v48; // [rsp+C0h] [rbp-48h]
  int v49; // [rsp+C4h] [rbp-44h]
  char v50[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v51; // [rsp+D8h] [rbp-30h]
  int v52; // [rsp+E0h] [rbp-28h]
  int v53; // [rsp+E4h] [rbp-24h]
  char v54[16]; // [rsp+E8h] [rbp-20h] BYREF
  DWORD *v55; // [rsp+F8h] [rbp-10h]
  int v56; // [rsp+100h] [rbp-8h]
  int v57; // [rsp+104h] [rbp-4h]
  char v58[16]; // [rsp+108h] [rbp+0h] BYREF
  char v59[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v60; // [rsp+128h] [rbp+20h]
  int v61; // [rsp+130h] [rbp+28h]
  int v62; // [rsp+134h] [rbp+2Ch]
  char v63[16]; // [rsp+138h] [rbp+30h] BYREF
  char v64[16]; // [rsp+148h] [rbp+40h] BYREF
  char v65[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v66; // [rsp+178h] [rbp+70h]
  int v67; // [rsp+180h] [rbp+78h]
  int v68; // [rsp+184h] [rbp+7Ch]
  DWORD *v69; // [rsp+188h] [rbp+80h]
  int v70; // [rsp+190h] [rbp+88h]
  int v71; // [rsp+194h] [rbp+8Ch]
  char v72[16]; // [rsp+198h] [rbp+90h] BYREF
  char v73[16]; // [rsp+1A8h] [rbp+A0h] BYREF

  v3 = (unsigned int)a2;
  if ( (int)a2 < 0 )
  {
    v7 = a1[6];
    v8 = *(_DWORD *)(v7 + 84);
    if ( v8 < 0 && v8 == *(_DWORD *)(v7 + 92) )
      v9 = v7 + 88;
    else
      v9 = 0LL;
    if ( v9 )
    {
      if ( **(_DWORD **)(v7 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v7 + 40), 0x200000000000LL) )
      {
        v11 = *(_DWORD *)(v10 + 4);
        v12 = *(_QWORD *)(v10 + 48);
        v41 = 0;
        v35 = v11;
        v39 = &v35;
        v40 = 4;
        sub_1800C73C8(v42, v12);
        v14 = *(_QWORD *)(v13 + 120);
        v45 = 0;
        v43 = v13 + 56;
        v44 = 4;
        sub_1800C73C8(v46, v14);
        v16 = *v15;
        v17 = *((_QWORD *)v15 + 2);
        v49 = 0;
        v37 = v16;
        v47 = &v37;
        v48 = 4;
        sub_1800C7728(v50, v17);
        v19 = *(_DWORD *)(v18 + 24);
        v20 = *(_QWORD *)(v18 + 64);
        v53 = 0;
        v36 = v19;
        v51 = &v36;
        v52 = 4;
        sub_1800C73C8(v54, v20);
        v22 = *(_DWORD *)(v21 + 72);
        v23 = *(_QWORD *)(v21 + 80);
        v57 = 0;
        v33 = v22;
        v55 = &v33;
        v56 = 4;
        sub_1800C73C8(v58, v23);
        sub_1800C7728(v59, *(_QWORD *)(v24 + 88));
        v26 = *(_DWORD *)(v25 + 96);
        v27 = *(_QWORD *)(v25 + 104);
        v62 = 0;
        v34 = v26;
        v60 = &v34;
        v61 = 4;
        sub_1800C73C8(v63, v27);
        sub_1800C7728(v64, *(_QWORD *)(v28 + 112));
        sub_1800AEDB0(v29, byte_180649774, (const GUID *)(a1[6] + 8LL), 0LL, 0x10u, (PEVENT_DATA_DESCRIPTOR)v38);
      }
    }
    else
    {
      v30 = *(_DWORD **)(v7 + 40);
      if ( *v30 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v7 + 40), 0x200000000000LL) )
      {
        v68 = 0;
        v66 = &v34;
        v67 = 4;
        v34 = v3;
        CurrentThreadId = GetCurrentThreadId();
        v32 = a1[6];
        v71 = 0;
        v33 = CurrentThreadId;
        v69 = &v33;
        v70 = 4;
        sub_1800C73C8(v72, *(_QWORD *)(v32 + 56));
        sub_1800C7728(v73, *(_QWORD *)(a1[6] + 64LL));
        sub_1800AEDB0((__int64)v30, byte_18064987B, (const GUID *)(a1[6] + 8LL), 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v65);
      }
    }
  }
  v5 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64))(*a1 + 8LL);
  if ( (char *)v5 == (char *)sub_1800AF290 )
    return sub_1800AF290(a1, a2, a3, v3);
  if ( (char *)v5 == (char *)sub_180141230 )
    return sub_180141230(a1, a2, a3, v3);
  if ( (char *)v5 == (char *)sub_180140E10 )
    return sub_180140E10(a1, a2, a3, v3);
  if ( (char *)v5 == (char *)sub_1800CB090 )
    return sub_1800CB090(a1, a2, a3, v3);
  return v5(a1, a2, a3, v3);
}
