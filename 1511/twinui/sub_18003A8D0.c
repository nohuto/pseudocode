/*
 * XREFs of sub_18003A8D0 @ 0x18003A8D0
 * Callers:
 *     sub_18010D124 @ 0x18010D124 (sub_18010D124.c)
 * Callees:
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D1B8 @ 0x18010D1B8 (sub_18010D1B8.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18003A8D0(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // eax
  DWORD CurrentThreadId; // eax
  const GUID *v10; // r8
  REGHANDLE v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rdx
  int v20; // ecx
  __int64 v21; // rdx
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // r10
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v35; // [rsp+78h] [rbp-88h]
  int v36; // [rsp+7Ch] [rbp-84h]
  void *v37; // [rsp+80h] [rbp-80h]
  int v38; // [rsp+88h] [rbp-78h]
  int v39; // [rsp+8Ch] [rbp-74h]
  int *v40; // [rsp+90h] [rbp-70h]
  int v41; // [rsp+98h] [rbp-68h]
  int v42; // [rsp+9Ch] [rbp-64h]
  DWORD *v43; // [rsp+A0h] [rbp-60h]
  int v44; // [rsp+A8h] [rbp-58h]
  int v45; // [rsp+ACh] [rbp-54h]
  char v46[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v47; // [rsp+D0h] [rbp-30h]
  int v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+DCh] [rbp-24h]
  char v50[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v51; // [rsp+F0h] [rbp-10h]
  int v52; // [rsp+F8h] [rbp-8h]
  int v53; // [rsp+FCh] [rbp-4h]
  char v54[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v55; // [rsp+110h] [rbp+10h]
  int v56; // [rsp+118h] [rbp+18h]
  int v57; // [rsp+11Ch] [rbp+1Ch]
  char v58[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v59; // [rsp+130h] [rbp+30h]
  int v60; // [rsp+138h] [rbp+38h]
  int v61; // [rsp+13Ch] [rbp+3Ch]
  char v62[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v63; // [rsp+150h] [rbp+50h]
  int v64; // [rsp+158h] [rbp+58h]
  int v65; // [rsp+15Ch] [rbp+5Ch]
  char v66[16]; // [rsp+160h] [rbp+60h] BYREF
  char v67[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v68; // [rsp+180h] [rbp+80h]
  int v69; // [rsp+188h] [rbp+88h]
  int v70; // [rsp+18Ch] [rbp+8Ch]
  char v71[16]; // [rsp+190h] [rbp+90h] BYREF
  char v72[16]; // [rsp+1A0h] [rbp+A0h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    sub_18010D2F0();
    v12 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v12 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v12 + 40), 0x400000000000LL) )
    {
      v13 = v4[1];
      v14 = *((_QWORD *)v4 + 6);
      v49 = 0;
      v26 = v13;
      v47 = &v26;
      v48 = 4;
      sub_1800C73C8(v50, v14);
      v15 = *((_QWORD *)v4 + 15);
      v53 = 0;
      v51 = v4 + 14;
      v52 = 4;
      sub_1800C73C8(v54, v15);
      v16 = *v4;
      v17 = *((_QWORD *)v4 + 2);
      v57 = 0;
      v29 = v16;
      v55 = &v29;
      v56 = 4;
      sub_1800C7728(v58, v17);
      v18 = v4[6];
      v19 = *((_QWORD *)v4 + 8);
      v61 = 0;
      v28 = v18;
      v59 = &v28;
      v60 = 4;
      sub_1800C73C8(v62, v19);
      v20 = v4[18];
      v21 = *((_QWORD *)v4 + 10);
      v65 = 0;
      v31 = v20;
      v63 = &v31;
      v64 = 4;
      sub_1800C73C8(v66, v21);
      sub_1800C7728(v67, *((_QWORD *)v4 + 11));
      v22 = v4[24];
      v23 = *((_QWORD *)v4 + 13);
      v70 = 0;
      v30 = v22;
      v68 = &v30;
      v69 = 4;
      sub_1800C73C8(v71, v23);
      sub_1800C7728(v72, *((_QWORD *)v4 + 14));
      sub_1800AEDB0(v24, &unk_18064A36B, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 16, v46);
    }
  }
  else
  {
    sub_18010D1B8(a1, &SRWLock);
    v5 = SRWLock;
    **(_DWORD **)(a1 + 48) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = *(_QWORD *)(a1 + 48);
    v7 = *(_QWORD *)(v6 + 40);
    if ( *(_DWORD *)v7 > 5u
      && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      v8 = *(_DWORD *)(v6 + 84);
      v42 = 0;
      v25 = v8;
      v40 = &v25;
      v41 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v45 = 0;
      v27 = CurrentThreadId;
      v43 = &v27;
      v44 = 4;
      v10 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v7 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18064A31D - (unsigned int)&unk_180640368) | 0xB000000;
      v11 = *(_QWORD *)(v7 + 32);
      EventDescriptor.Keyword = 0x400000000000LL;
      v35 = *UserData;
      v37 = &unk_18064A328;
      v36 = 2;
      v38 = 66;
      v39 = 1;
      EventWriteTransfer(v11, &EventDescriptor, v10, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84(a1 + 8);
}
