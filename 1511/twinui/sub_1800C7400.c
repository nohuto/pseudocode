/*
 * XREFs of sub_1800C7400 @ 0x1800C7400
 * Callers:
 *     sub_1800C6F44 @ 0x1800C6F44 (sub_1800C6F44.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C715C @ 0x1800C715C (sub_1800C715C.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C7400(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rdi
  int v7; // eax
  DWORD CurrentThreadId; // eax
  const GUID *v9; // r8
  REGHANDLE v10; // rcx
  int v12; // eax
  void *v13; // rdx
  void *v14; // rdx
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // ecx
  void *v18; // rdx
  int v19; // ecx
  void *v20; // rdx
  int v21; // ecx
  void *v22; // rdx
  int v23; // ecx
  void *v24; // rdx
  __int64 v25; // r10
  int v26; // [rsp+38h] [rbp-D0h] BYREF
  int v27; // [rsp+3Ch] [rbp-CCh] BYREF
  int v28; // [rsp+40h] [rbp-C8h] BYREF
  int v29; // [rsp+44h] [rbp-C4h] BYREF
  int v30; // [rsp+48h] [rbp-C0h] BYREF
  DWORD v31; // [rsp+4Ch] [rbp-BCh] BYREF
  int v32; // [rsp+50h] [rbp-B8h] BYREF
  int v33; // [rsp+54h] [rbp-B4h] BYREF
  int v34; // [rsp+58h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v37; // [rsp+80h] [rbp-88h]
  int v38; // [rsp+84h] [rbp-84h]
  void *v39; // [rsp+88h] [rbp-80h]
  int v40; // [rsp+90h] [rbp-78h]
  int v41; // [rsp+94h] [rbp-74h]
  int *v42; // [rsp+98h] [rbp-70h]
  int v43; // [rsp+A0h] [rbp-68h]
  int v44; // [rsp+A4h] [rbp-64h]
  DWORD *v45; // [rsp+A8h] [rbp-60h]
  int v46; // [rsp+B0h] [rbp-58h]
  int v47; // [rsp+B4h] [rbp-54h]
  char v48[32]; // [rsp+B8h] [rbp-50h] BYREF
  int *v49; // [rsp+D8h] [rbp-30h]
  int v50; // [rsp+E0h] [rbp-28h]
  int v51; // [rsp+E4h] [rbp-24h]
  char v52[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v53; // [rsp+F8h] [rbp-10h]
  int v54; // [rsp+100h] [rbp-8h]
  int v55; // [rsp+104h] [rbp-4h]
  char v56[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v57; // [rsp+118h] [rbp+10h]
  int v58; // [rsp+120h] [rbp+18h]
  int v59; // [rsp+124h] [rbp+1Ch]
  char v60[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v61; // [rsp+138h] [rbp+30h]
  int v62; // [rsp+140h] [rbp+38h]
  int v63; // [rsp+144h] [rbp+3Ch]
  char v64[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v65; // [rsp+158h] [rbp+50h]
  int v66; // [rsp+160h] [rbp+58h]
  int v67; // [rsp+164h] [rbp+5Ch]
  char v68[16]; // [rsp+168h] [rbp+60h] BYREF
  char v69[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v70; // [rsp+188h] [rbp+80h]
  int v71; // [rsp+190h] [rbp+88h]
  int v72; // [rsp+194h] [rbp+8Ch]
  char v73[16]; // [rsp+198h] [rbp+90h] BYREF
  char v74[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  int *v75; // [rsp+1B8h] [rbp+B0h]
  int v76; // [rsp+1C0h] [rbp+B8h]
  int v77; // [rsp+1C4h] [rbp+BCh]
  int *v78; // [rsp+1C8h] [rbp+C0h]
  int v79; // [rsp+1D0h] [rbp+C8h]
  int v80; // [rsp+1D4h] [rbp+CCh]
  char v81[16]; // [rsp+1D8h] [rbp+D0h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  sub_1800C715C(a1);
  v5 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    if ( **(_DWORD **)(v5 + 40) > 5u )
    {
      v12 = v4[1];
      v13 = (void *)*((_QWORD *)v4 + 6);
      v51 = 0;
      v32 = v12;
      v49 = &v32;
      v50 = 4;
      sub_1800C73C8((__int64)v52, v13);
      v14 = (void *)*((_QWORD *)v4 + 15);
      v55 = 0;
      v53 = v4 + 14;
      v54 = 4;
      sub_1800C73C8((__int64)v56, v14);
      v15 = *v4;
      v16 = *((_QWORD *)v4 + 2);
      v59 = 0;
      v28 = v15;
      v57 = &v28;
      v58 = 4;
      sub_1800C7728(v60, v16);
      v17 = v4[6];
      v18 = (void *)*((_QWORD *)v4 + 8);
      v63 = 0;
      v34 = v17;
      v61 = &v34;
      v62 = 4;
      sub_1800C73C8((__int64)v64, v18);
      v19 = v4[18];
      v20 = (void *)*((_QWORD *)v4 + 10);
      v67 = 0;
      v30 = v19;
      v65 = &v30;
      v66 = 4;
      sub_1800C73C8((__int64)v68, v20);
      sub_1800C7728(v69, *((_QWORD *)v4 + 11));
      v21 = v4[24];
      v22 = (void *)*((_QWORD *)v4 + 13);
      v72 = 0;
      v33 = v21;
      v70 = &v33;
      v71 = 4;
      sub_1800C73C8((__int64)v73, v22);
      sub_1800C7728(v74, *((_QWORD *)v4 + 14));
      v23 = v4[2];
      v77 = 0;
      v80 = 0;
      v24 = (void *)*((_QWORD *)v4 + 5);
      v75 = &v26;
      v27 = v4[15];
      v26 = v23;
      v78 = &v27;
      v76 = 4;
      v79 = 4;
      sub_1800C73C8((__int64)v81, v24);
      sub_1800AEDB0(
        v25,
        byte_180652153,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x13u,
        (PEVENT_DATA_DESCRIPTOR)v48);
    }
  }
  else
  {
    v6 = *(_QWORD *)(v5 + 40);
    if ( *(_DWORD *)v6 > 5u )
    {
      v7 = *(_DWORD *)(v5 + 84);
      v44 = 0;
      v29 = v7;
      v42 = &v29;
      v43 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v47 = 0;
      v31 = CurrentThreadId;
      v45 = &v31;
      v46 = 4;
      v9 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      EventDescriptor.Keyword = 0LL;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v6 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180652110 - (unsigned int)&unk_180640368) | 0xB000000;
      v10 = *(_QWORD *)(v6 + 32);
      v37 = *UserData;
      v39 = &unk_18065211B;
      v38 = 2;
      v40 = 55;
      v41 = 1;
      EventWriteTransfer(v10, &EventDescriptor, v9, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return sub_1800A397C(a1);
}
