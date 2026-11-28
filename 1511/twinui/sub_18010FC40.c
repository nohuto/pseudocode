/*
 * XREFs of sub_18010FC40 @ 0x18010FC40
 * Callers:
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 *     sub_1803E9300 @ 0x1803E9300 (sub_1803E9300.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010CB5C @ 0x18010CB5C (sub_18010CB5C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010FC40(__int64 a1, int a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 v9; // r9
  int v10; // eax
  DWORD CurrentThreadId; // eax
  const GUID *v12; // r8
  REGHANDLE v13; // rcx
  __int64 v15; // rax
  int v16; // eax
  void *v17; // rdx
  void *v18; // rdx
  int v19; // ecx
  const WCHAR *v20; // rdx
  int v21; // ecx
  void *v22; // rdx
  int v23; // ecx
  void *v24; // rdx
  int v25; // ecx
  void *v26; // rdx
  __int64 v27; // r10
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v31; // [rsp+3Ch] [rbp-C4h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  int v34; // [rsp+48h] [rbp-B8h] BYREF
  int v35; // [rsp+4Ch] [rbp-B4h] BYREF
  int v36; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  int v40; // [rsp+7Ch] [rbp-84h]
  void *v41; // [rsp+80h] [rbp-80h]
  int v42; // [rsp+88h] [rbp-78h]
  int v43; // [rsp+8Ch] [rbp-74h]
  int *v44; // [rsp+90h] [rbp-70h]
  int v45; // [rsp+98h] [rbp-68h]
  int v46; // [rsp+9Ch] [rbp-64h]
  DWORD *v47; // [rsp+A0h] [rbp-60h]
  int v48; // [rsp+A8h] [rbp-58h]
  int v49; // [rsp+ACh] [rbp-54h]
  int *v50; // [rsp+B0h] [rbp-50h]
  int v51; // [rsp+B8h] [rbp-48h]
  int v52; // [rsp+BCh] [rbp-44h]
  char v53[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v54; // [rsp+E0h] [rbp-20h]
  int v55; // [rsp+E8h] [rbp-18h]
  int v56; // [rsp+ECh] [rbp-14h]
  char v57[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v58; // [rsp+100h] [rbp+0h]
  int v59; // [rsp+108h] [rbp+8h]
  int v60; // [rsp+10Ch] [rbp+Ch]
  char v61[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v62; // [rsp+120h] [rbp+20h]
  int v63; // [rsp+128h] [rbp+28h]
  int v64; // [rsp+12Ch] [rbp+2Ch]
  const WCHAR *v65[3]; // [rsp+130h] [rbp+30h] BYREF
  int v66; // [rsp+148h] [rbp+48h]
  int v67; // [rsp+14Ch] [rbp+4Ch]
  char v68[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v69; // [rsp+160h] [rbp+60h]
  int v70; // [rsp+168h] [rbp+68h]
  int v71; // [rsp+16Ch] [rbp+6Ch]
  char v72[16]; // [rsp+170h] [rbp+70h] BYREF
  const WCHAR *v73[3]; // [rsp+180h] [rbp+80h] BYREF
  int v74; // [rsp+198h] [rbp+98h]
  int v75; // [rsp+19Ch] [rbp+9Ch]
  char v76[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  const WCHAR *v77[3]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v78; // [rsp+1C8h] [rbp+C8h]
  int v79; // [rsp+1CCh] [rbp+CCh]

  v2 = *(int **)(a1 + 48);
  v5 = v2[21];
  if ( v5 < 0 && v5 == v2[23] )
    v6 = v2 + 22;
  else
    v6 = 0LL;
  sub_18010CB5C(a1);
  if ( v6 )
  {
    v15 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v15 + 40) > 5u && sub_18010E4F4(*(_QWORD *)(v15 + 40), 0x800000000000LL) )
    {
      v16 = v6[1];
      v17 = (void *)*((_QWORD *)v6 + 6);
      v56 = 0;
      v34 = v16;
      v54 = &v34;
      v55 = 4;
      sub_1800C73C8((__int64)v57, v17);
      v18 = (void *)*((_QWORD *)v6 + 15);
      v60 = 0;
      v58 = v6 + 14;
      v59 = 4;
      sub_1800C73C8((__int64)v61, v18);
      v19 = *v6;
      v20 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v64 = 0;
      v30 = v19;
      v62 = &v30;
      v63 = 4;
      sub_1800C7728(v65, v20);
      v21 = v6[6];
      v22 = (void *)*((_QWORD *)v6 + 8);
      v67 = 0;
      v36 = v21;
      v65[2] = (const WCHAR *)&v36;
      v66 = 4;
      sub_1800C73C8((__int64)v68, v22);
      v23 = v6[18];
      v24 = (void *)*((_QWORD *)v6 + 10);
      v71 = 0;
      v32 = v23;
      v69 = &v32;
      v70 = 4;
      sub_1800C73C8((__int64)v72, v24);
      sub_1800C7728(v73, *((const WCHAR **)v6 + 11));
      v25 = v6[24];
      v26 = (void *)*((_QWORD *)v6 + 13);
      v75 = 0;
      v35 = v25;
      v73[2] = (const WCHAR *)&v35;
      v74 = 4;
      sub_1800C73C8((__int64)v76, v26);
      sub_1800C7728(v77, *((const WCHAR **)v6 + 14));
      v79 = 0;
      v77[2] = (const WCHAR *)&v28;
      v28 = a2;
      v78 = 4;
      sub_1800AEDB0(
        v27,
        byte_18064D220,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x11u,
        (PEVENT_DATA_DESCRIPTOR)v53);
    }
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 48);
    v8 = *(_QWORD *)(v7 + 40);
    if ( *(_DWORD *)v8 > 5u && sub_18010E4F4(*(_QWORD *)(v7 + 40), 0x800000000000LL) )
    {
      v10 = *(_DWORD *)(v9 + 84);
      v46 = 0;
      v29 = v10;
      v44 = &v29;
      v45 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v49 = 0;
      v52 = 0;
      v31 = CurrentThreadId;
      v47 = &v31;
      v50 = &v33;
      v48 = 4;
      v33 = a2;
      v51 = 4;
      v12 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      EventDescriptor.Keyword = 0x800000000000LL;
      UserData = *(unsigned __int16 **)(v8 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18064D1CE - (unsigned int)&unk_180640368) | 0xB000000;
      v13 = *(_QWORD *)(v8 + 32);
      v39 = *UserData;
      v41 = &unk_18064D1D9;
      v40 = 2;
      v42 = 70;
      v43 = 1;
      EventWriteTransfer(v13, &EventDescriptor, v12, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return sub_1800A397C(a1);
}
