/*
 * XREFs of sub_18010DE00 @ 0x18010DE00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A36FC @ 0x1800A36FC (sub_1800A36FC.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18010DE00(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  void *v10; // rdx
  void *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rdx
  int v14; // ecx
  void *v15; // rdx
  int v16; // ecx
  void *v17; // rdx
  int v18; // ecx
  void *v19; // rdx
  __int64 v20; // r10
  int v21; // eax
  DWORD CurrentThreadId; // eax
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  int v27; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v28[32]; // [rsp+58h] [rbp-B0h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+78h] [rbp-90h]
  int v30; // [rsp+80h] [rbp-88h]
  int v31; // [rsp+84h] [rbp-84h]
  __int64 *v32; // [rsp+88h] [rbp-80h]
  int v33; // [rsp+90h] [rbp-78h]
  int v34; // [rsp+94h] [rbp-74h]
  _BYTE v35[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v36; // [rsp+B8h] [rbp-50h]
  int v37; // [rsp+C0h] [rbp-48h]
  int v38; // [rsp+C4h] [rbp-44h]
  _BYTE v39[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v40; // [rsp+D8h] [rbp-30h]
  int v41; // [rsp+E0h] [rbp-28h]
  int v42; // [rsp+E4h] [rbp-24h]
  _BYTE v43[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v44; // [rsp+F8h] [rbp-10h]
  int v45; // [rsp+100h] [rbp-8h]
  int v46; // [rsp+104h] [rbp-4h]
  const WCHAR *v47[3]; // [rsp+108h] [rbp+0h] BYREF
  int v48; // [rsp+120h] [rbp+18h]
  int v49; // [rsp+124h] [rbp+1Ch]
  _BYTE v50[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v51; // [rsp+138h] [rbp+30h]
  int v52; // [rsp+140h] [rbp+38h]
  int v53; // [rsp+144h] [rbp+3Ch]
  _BYTE v54[16]; // [rsp+148h] [rbp+40h] BYREF
  const WCHAR *v55[3]; // [rsp+158h] [rbp+50h] BYREF
  int v56; // [rsp+170h] [rbp+68h]
  int v57; // [rsp+174h] [rbp+6Ch]
  _BYTE v58[16]; // [rsp+178h] [rbp+70h] BYREF
  const WCHAR *v59; // [rsp+188h] [rbp+80h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    sub_1800A36FC(a1);
    v8 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v8 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v8 + 40), 0x200000000000LL) )
    {
      v9 = v4[1];
      v10 = (void *)*((_QWORD *)v4 + 6);
      v38 = 0;
      v25 = v9;
      v36 = &v25;
      v37 = 4;
      sub_1800C73C8((__int64)v39, v10);
      v11 = (void *)*((_QWORD *)v4 + 15);
      v42 = 0;
      v40 = v4 + 14;
      v41 = 4;
      sub_1800C73C8((__int64)v43, v11);
      v12 = *v4;
      v13 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v46 = 0;
      v27 = v12;
      v44 = &v27;
      v45 = 4;
      sub_1800C7728(v47, v13);
      v14 = v4[6];
      v15 = (void *)*((_QWORD *)v4 + 8);
      v49 = 0;
      v26 = v14;
      v47[2] = (const WCHAR *)&v26;
      v48 = 4;
      sub_1800C73C8((__int64)v50, v15);
      v16 = v4[18];
      v17 = (void *)*((_QWORD *)v4 + 10);
      v53 = 0;
      LODWORD(v23) = v16;
      v51 = &v23;
      v52 = 4;
      sub_1800C73C8((__int64)v54, v17);
      sub_1800C7728(v55, *((const WCHAR **)v4 + 11));
      v18 = v4[24];
      v19 = (void *)*((_QWORD *)v4 + 13);
      v57 = 0;
      LODWORD(SRWLock) = v18;
      v55[2] = (const WCHAR *)&SRWLock;
      v56 = 4;
      sub_1800C73C8((__int64)v58, v19);
      sub_1800C7728(&v59, *((const WCHAR **)v4 + 14));
      sub_1800AEDB0(
        v20,
        byte_1806441E3,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x10u,
        (PEVENT_DATA_DESCRIPTOR)v35);
    }
  }
  else
  {
    sub_1800A34B8(a1, &SRWLock);
    v5 = SRWLock;
    **(_DWORD **)(a1 + 48) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = *(_QWORD *)(a1 + 48);
    v7 = *(_QWORD *)(v6 + 40);
    if ( *(_DWORD *)v7 > 5u
      && (*(_QWORD *)(v7 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x200000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      v21 = *(_DWORD *)(v6 + 84);
      v31 = 0;
      LODWORD(SRWLock) = v21;
      p_SRWLock = &SRWLock;
      v30 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 0;
      LODWORD(v23) = CurrentThreadId;
      v33 = 4;
      v32 = &v23;
      sub_1800AEDB0(
        v7,
        byte_1806442EA,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v28);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84((__int64 **)(a1 + 8));
}
