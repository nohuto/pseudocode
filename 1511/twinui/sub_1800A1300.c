/*
 * XREFs of sub_1800A1300 @ 0x1800A1300
 * Callers:
 *     sub_18009F860 @ 0x18009F860 (sub_18009F860.c)
 * Callees:
 *     sub_18000F1F8 @ 0x18000F1F8 (sub_18000F1F8.c)
 *     sub_1800A0E00 @ 0x1800A0E00 (sub_1800A0E00.c)
 *     sub_1800A17CC @ 0x1800A17CC (sub_1800A17CC.c)
 *     sub_1800A2E30 @ 0x1800A2E30 (sub_1800A2E30.c)
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A3534 @ 0x1800A3534 (sub_1800A3534.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3D90 @ 0x1800A3D90 (sub_1800A3D90.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800A8130 @ 0x1800A8130 (sub_1800A8130.c)
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801094C0 @ 0x1801094C0 (sub_1801094C0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18010E674 @ 0x18010E674 (sub_18010E674.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 *     sub_1801F40AC @ 0x1801F40AC (sub_1801F40AC.c)
 *     sub_18028EB40 @ 0x18028EB40 (sub_18028EB40.c)
 *     sub_18028F0A4 @ 0x18028F0A4 (sub_18028F0A4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800A1300(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  PCWSTR v9; // rbx
  PCWSTR v10; // rdi
  PCWSTR v11; // r8
  __int64 v12; // r10
  int v13; // eax
  int v14; // eax
  __int64 (__fastcall *v15)(_QWORD, __int64, HSTRING, __int64); // rdi
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rsi
  char v19; // di
  volatile signed __int32 *v20; // rdx
  PCWSTR v22; // rbx
  PCWSTR v23; // r8
  __int64 v24; // r10
  int v25; // eax
  int v26; // eax
  PCWSTR v27; // rbx
  int v28; // eax
  int v29; // eax
  __int64 v30; // r9
  __int64 v31; // r10
  __int64 v32; // r10
  __int64 v33; // r10
  __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rdx
  volatile signed __int32 *v38; // rdi
  HSTRING v39; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+58h] [rbp-B0h] BYREF
  int v44; // [rsp+60h] [rbp-A8h] BYREF
  int v45; // [rsp+64h] [rbp-A4h] BYREF
  PCWSTR v46; // [rsp+68h] [rbp-A0h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp-98h] BYREF
  PCWSTR StringRawBuffer; // [rsp+78h] [rbp-90h] BYREF
  PCWSTR v49; // [rsp+80h] [rbp-88h] BYREF
  PCWSTR v50; // [rsp+88h] [rbp-80h] BYREF
  PCWSTR v51; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v52[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 (__fastcall **v53)(); // [rsp+A8h] [rbp-60h] BYREF
  char v54[24]; // [rsp+B0h] [rbp-58h] BYREF
  int v55; // [rsp+C8h] [rbp-40h]
  __int64 v56; // [rsp+D8h] [rbp-30h]
  int v57; // [rsp+E0h] [rbp-28h]
  char v58[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v59; // [rsp+108h] [rbp+0h]
  void *Block; // [rsp+120h] [rbp+18h]
  char v61; // [rsp+128h] [rbp+20h]
  char v62[168]; // [rsp+138h] [rbp+30h] BYREF
  volatile signed __int32 *v63; // [rsp+1E0h] [rbp+D8h] BYREF
  char v64[32]; // [rsp+1E8h] [rbp+E0h] BYREF
  char v65[16]; // [rsp+208h] [rbp+100h] BYREF
  char v66[16]; // [rsp+218h] [rbp+110h] BYREF
  char v67[16]; // [rsp+228h] [rbp+120h] BYREF
  char v68[32]; // [rsp+238h] [rbp+130h] BYREF
  char v69[16]; // [rsp+258h] [rbp+150h] BYREF
  char v70[16]; // [rsp+268h] [rbp+160h] BYREF
  char v71[32]; // [rsp+278h] [rbp+170h] BYREF
  char v72[16]; // [rsp+298h] [rbp+190h] BYREF
  char v73[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  void *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v52[1] = -2LL;
  v52[0] = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  sub_1800A2E30(&v53, &StringRawBuffer, v52);
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v44);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 449LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v4);
    goto LABEL_24;
  }
  v43 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v43);
  v5 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 452LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v6);
    goto LABEL_22;
  }
  if ( v44 )
  {
    if ( !*(_QWORD *)(a1 + 32) )
      goto LABEL_21;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v43 + 72LL))(
           v43,
           *(_QWORD *)(a1 + 32),
           &v40);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        469LL,
        "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (unsigned int)v7);
      goto LABEL_22;
    }
    if ( !(_BYTE)v40 )
    {
LABEL_21:
      sub_1800A3830(&v53, 0LL);
      v5 = 0;
      goto LABEL_22;
    }
    switch ( v44 )
    {
      case 2:
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 64LL))(a2, &string);
        if ( v8 < 0 )
          sub_180145174(
            retaddr,
            483LL,
            "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
            (unsigned int)v8);
        v9 = WindowsGetStringRawBuffer(string, 0LL);
        v10 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
        v11 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
        v12 = *(_QWORD *)(v56 + 40);
        if ( *(_DWORD *)v12 > 5u
          && (*(_QWORD *)(v12 + 16) & 0x200000000000LL) != 0
          && (*(_QWORD *)(v12 + 24) & 0x200000000000LL) == *(_QWORD *)(v12 + 24) )
        {
          sub_1800C7728(v65, v11);
          sub_1800C7728(v66, v10);
          sub_1800C7728(v67, v9);
          sub_1800AEDB0(v33, &unk_180643B79, v56 + 8, 0LL, 5, v64);
        }
        WindowsDeleteString(0LL);
        v39 = 0LL;
        v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 64LL))(a2, &v39);
        v5 = v13;
        if ( v13 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            783LL,
            "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
            (unsigned int)v13);
        }
        else
        {
          v41 = 0LL;
          v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &v41);
          v5 = v14;
          if ( v14 < 0 )
          {
            v34 = (unsigned int)v14;
            v35 = 785LL;
          }
          else
          {
            v15 = *(__int64 (__fastcall **)(_QWORD, __int64, HSTRING, __int64))(**(_QWORD **)(a1 + 88) + 88LL);
            if ( (char *)v15 == (char *)sub_1800A8130 )
            {
              v16 = sub_1800A8130(*(_QWORD *)(a1 + 88), a1, v39, v41);
            }
            else if ( (char *)v15 == (char *)sub_1800AC430 )
            {
              v16 = sub_1800AC430(*(_QWORD *)(a1 + 88), a1, v39, v41);
            }
            else if ( (char *)v15 == (char *)sub_1801094C0 )
            {
              v16 = sub_1801094C0(*(_QWORD *)(a1 + 88), a1, v39, v41);
            }
            else
            {
              v16 = v15(*(_QWORD *)(a1 + 88), a1, v39, v41);
            }
            v5 = v16;
            if ( v16 >= 0 )
            {
              v17 = v41;
              if ( v41 )
              {
                v41 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              }
              WindowsDeleteString(v39);
              v39 = 0LL;
              goto LABEL_20;
            }
            v34 = (unsigned int)v16;
            v35 = 786LL;
          }
          sub_1800E45D0(retaddr, v35, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v34);
          sub_1800CA7D0(&v41);
        }
        WindowsDeleteString(v39);
        v39 = 0LL;
        if ( v5 >= 0 )
        {
LABEL_20:
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_21;
        }
        sub_1801F40AC(
          retaddr,
          485LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v5);
        WindowsDeleteString(string);
        string = 0LL;
        break;
      case 1:
        v22 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
        v23 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
        v24 = *(_QWORD *)(v56 + 40);
        if ( *(_DWORD *)v24 > 5u
          && (*(_QWORD *)(v24 + 16) & 0x200000000000LL) != 0
          && (*(_QWORD *)(v24 + 24) & 0x200000000000LL) == *(_QWORD *)(v24 + 24) )
        {
          sub_1800C7728(v69, v23);
          sub_1800C7728(v70, v22);
          sub_1800AEDB0(v32, &unk_180643C4B, v56 + 8, 0LL, 4, v68);
        }
        v25 = sub_1800A0E00(a1, a2);
        v5 = v25;
        if ( v25 >= 0 )
          goto LABEL_21;
        sub_1801F40AC(
          retaddr,
          476LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v25);
        break;
      case 3:
        v27 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
        WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
        if ( **(_DWORD **)(v56 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v56 + 40), 0x200000000000LL) )
        {
          sub_1800C7728(v72, v30);
          sub_1800C7728(v73, v27);
          sub_1800AEDB0(v31, &unk_180643BB4, v56 + 8, 0LL, 4, v71);
        }
        v28 = sub_18000F1F8(a1);
        v5 = v28;
        if ( v28 >= 0 )
          goto LABEL_21;
        sub_1801F40AC(
          retaddr,
          491LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v28);
        break;
      case 4:
        v49 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
        v50 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
        sub_18028EB40(&v53, &v50, &v49);
        v29 = sub_18028F0A4(a1);
        v5 = v29;
        if ( v29 >= 0 )
          goto LABEL_21;
        sub_1801F40AC(
          retaddr,
          496LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v29);
        break;
      default:
        goto LABEL_21;
    }
  }
  else
  {
    v46 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
    v51 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
    sub_1800A3D90(&v53, &v51, &v46);
    v26 = sub_1800A17CC(a1, &v43);
    v5 = v26;
    if ( v26 >= 0 )
      goto LABEL_21;
    sub_1801F40AC(retaddr, 458LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v26);
  }
LABEL_22:
  v18 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
LABEL_24:
  v53 = off_1805EF160;
  v19 = 1;
  v20 = v63;
  if ( !v63 )
    goto LABEL_25;
  sub_1800A34B8(&v53, &SRWLock);
  v20 = v63;
  if ( !v63 || *v63 != 1 )
  {
    v19 = 0;
    sub_1800A4C7C(&v63);
    v20 = v63;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    v20 = v63;
  }
  if ( v19 )
  {
LABEL_25:
    if ( *(_DWORD *)v56 == 1 )
    {
      v36 = *(_DWORD *)(v56 + 92);
      v45 = v36;
      v37 = 2147942974LL;
      if ( v36 < 0 )
        v37 = (unsigned int)v36;
      sub_18010E674(v56, v37, &v45);
      sub_1800A3534(&v53);
      v20 = v63;
    }
  }
  if ( v20 )
  {
    if ( _InterlockedExchangeAdd(v20, 0xFFFFFFFF) == 1 )
    {
      v38 = v63;
      if ( v63 )
      {
        sub_1801E105C(v63 + 2);
        operator delete((void *)v38);
      }
    }
    v63 = 0LL;
  }
  sub_1800A3DF8(v62);
  if ( v61 )
  {
    free(Block);
    v61 = 0;
  }
  Block = 0LL;
  if ( v57 == 1 )
  {
    v57 = 2;
    sub_1801E5830(v59, v58);
  }
  v57 = 3;
  if ( v55 )
    sub_1800A4E84(v54);
  return (unsigned int)v5;
}
