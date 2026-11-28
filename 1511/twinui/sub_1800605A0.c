/*
 * XREFs of sub_1800605A0 @ 0x1800605A0
 * Callers:
 *     sub_180135698 @ 0x180135698 (sub_180135698.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002BEE0 @ 0x18002BEE0 (sub_18002BEE0.c)
 *     sub_18002C128 @ 0x18002C128 (sub_18002C128.c)
 *     sub_18002C170 @ 0x18002C170 (sub_18002C170.c)
 *     sub_18002C208 @ 0x18002C208 (sub_18002C208.c)
 *     sub_180047E08 @ 0x180047E08 (sub_180047E08.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_18005D358 @ 0x18005D358 (sub_18005D358.c)
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 *     sub_18005F658 @ 0x18005F658 (sub_18005F658.c)
 *     sub_18006B340 @ 0x18006B340 (sub_18006B340.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_180090328 @ 0x180090328 (sub_180090328.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FD950 @ 0x1800FD950 (sub_1800FD950.c)
 *     sub_180126D80 @ 0x180126D80 (sub_180126D80.c)
 *     sub_180135830 @ 0x180135830 (sub_180135830.c)
 *     sub_1801441F8 @ 0x1801441F8 (sub_1801441F8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800605A0(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        tagPOINT a6,
        __int64 a7,
        __int64 a8)
{
  __int128 v8; // xmm0
  _OWORD *v10; // rcx
  __int128 v11; // xmm1
  HWND v12; // rcx
  int v13; // r9d
  HWND v14; // rcx
  __int64 v15; // rbx
  _QWORD *v16; // rsi
  __int64 (__fastcall *v17)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rdi
  int v18; // eax
  unsigned int v19; // ebx
  bool v20; // zf
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 v23; // rsi
  __int64 (__fastcall *v24)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rdi
  int v25; // eax
  unsigned int v26; // esi
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rdi
  __int64 (__fastcall *v31)(__int64, __int64); // rbx
  int v32; // eax
  __int64 v33; // r13
  tagPOINT v34; // r14
  __int64 (__fastcall *v35)(__int64, tagPOINT); // rbx
  int v36; // eax
  __int64 v37; // rdx
  int v38; // eax
  __int64 (__fastcall *v39)(__int64, __int64); // rbx
  int v40; // eax
  void (__fastcall *v41)(__int64, tagPOINT *); // rdi
  int v43; // eax
  int v44; // eax
  __int64 (__fastcall *v45)(__int64, __int64 *, _QWORD, _QWORD); // rdi
  int v46; // eax
  __int64 v47; // rsi
  __int64 (__fastcall *v48)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  int v49; // eax
  __int64 (__fastcall *v50)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  int v51; // eax
  __int64 v52; // rdx
  int v53; // eax
  __int64 (__fastcall *v54)(__int64, __int64); // rbx
  int v55; // eax
  int v56; // edx
  __int64 v57; // r9
  __int64 v58; // rdx
  int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // r9
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // [rsp+38h] [rbp-99h] BYREF
  __int64 v69; // [rsp+40h] [rbp-91h] BYREF
  __int64 v70; // [rsp+48h] [rbp-89h] BYREF
  tagPOINT Point; // [rsp+50h] [rbp-81h] BYREF
  __int64 v72; // [rsp+58h] [rbp-79h] BYREF
  __int64 v73; // [rsp+60h] [rbp-71h] BYREF
  __int64 v74; // [rsp+68h] [rbp-69h] BYREF
  __int64 v75; // [rsp+70h] [rbp-61h]
  __int64 v76; // [rsp+78h] [rbp-59h]
  __int64 v77; // [rsp+80h] [rbp-51h]
  tagRECT v78; // [rsp+88h] [rbp-49h] BYREF
  __int64 v79; // [rsp+98h] [rbp-39h] BYREF
  LONG v80; // [rsp+A0h] [rbp-31h]
  LONG v81; // [rsp+A4h] [rbp-2Dh]
  tagRECT Rect; // [rsp+A8h] [rbp-29h] BYREF
  tagPOINT Points; // [rsp+B8h] [rbp-19h] BYREF
  LONG v84; // [rsp+C0h] [rbp-11h]
  LONG v85; // [rsp+C4h] [rbp-Dh]
  tagRECT v86; // [rsp+C8h] [rbp-9h] BYREF
  void *retaddr; // [rsp+110h] [rbp+3Fh]

  v8 = *a2;
  v77 = a7;
  v10 = (_OWORD *)(a1 + 288);
  Points = a6;
  *v10 = v8;
  v76 = a4;
  v11 = a2[1];
  v75 = a8;
  v10[1] = v11;
  v10[2] = a2[2];
  v10[3] = a2[3];
  v10[4] = a2[4];
  v10[5] = a2[5];
  v10[6] = a2[6];
  v10 += 8;
  *(v10 - 1) = a2[7];
  *v10 = a2[8];
  v10[1] = a2[9];
  *((_QWORD *)v10 + 4) = *((_QWORD *)a2 + 20);
  *(_QWORD *)(a1 + 456) = a3;
  sub_180135830(a1 + 192, a8);
  sub_1800B55AC(a1 + 472, a5);
  v12 = *(HWND *)(a1 + 456);
  Rect = 0LL;
  if ( !GetWindowRect(v12, &Rect) )
  {
    v56 = 139;
    return sub_180047FCC((int)retaddr, v56, (int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v13);
  }
  v14 = *(HWND *)(a1 + 456);
  *(_QWORD *)&v86.left = 0LL;
  *(_QWORD *)&v86.right = 0LL;
  if ( !GetClientRect(v14, &v86) )
  {
    v56 = 142;
    return sub_180047FCC((int)retaddr, v56, (int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v13);
  }
  v15 = *(_QWORD *)(a1 + 472);
  v16 = (_QWORD *)(a1 + 480);
  *(_QWORD *)&v78.left = 0x100000001LL;
  sub_180008184((__int64 *)(a1 + 480));
  v17 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v15 + 112LL);
  if ( v17 == sub_180099A10 )
    v18 = sub_180099A10(v15, 0, v78.left, (unsigned int)&unk_1805EE458, a1 + 480);
  else
    v18 = v17(v15, 0LL, *(_QWORD *)&v78.left, &unk_1805EE458, a1 + 480);
  v19 = v18;
  if ( v18 >= 0 )
  {
    v20 = *(_BYTE *)(a1 + 328) == 0;
    v73 = 0LL;
    if ( v20 )
      goto LABEL_7;
    v78 = 0LL;
    v43 = sub_18002C170(a1, &Rect, &v78);
    if ( v43 < 0 )
    {
      sub_180145174(retaddr, 152LL, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v43);
      v78 = Rect;
    }
    sub_180008184(&v73);
    v44 = sub_18002C128(a1, &v78, &v73);
    v26 = v44;
    if ( v44 < 0 )
    {
      v57 = (unsigned int)v44;
      v58 = 159LL;
    }
    else
    {
      LODWORD(v79) = v78.left - Rect.left;
      v80 = v78.right - Rect.left;
      HIDWORD(v79) = v78.top - Rect.top;
      v81 = v78.bottom - Rect.top;
      v45 = *(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v73 + 24LL);
      if ( (char *)v45 == (char *)sub_18007A000 )
        v46 = sub_18007A000(v73, &v79, 0LL, 0LL);
      else
        v46 = v45(v73, &v79, 0LL, 0LL);
      v26 = v46;
      if ( v46 >= 0 )
      {
        v16 = (_QWORD *)(a1 + 480);
LABEL_7:
        v21 = 0LL;
        v70 = 0LL;
        *(_QWORD *)&v78.left = 0LL;
        if ( sub_18005D358((double *)(a1 + 368)) == 0.0 )
        {
LABEL_8:
          v22 = 0LL;
          v72 = 0LL;
          v23 = 0LL;
          v79 = 0LL;
          v74 = 0LL;
          if ( sub_18005E6B4((float *)(a1 + 332)) != 0.0 || *(_DWORD *)(a1 + 340) )
          {
            if ( !v70 )
            {
              v69 = 0x100000001LL;
              sub_180008184(&v70);
              v47 = *(_QWORD *)(a1 + 480);
              v48 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)a5 + 112LL);
              v49 = v48 == sub_180099A10
                  ? sub_180099A10(a5, v47, v69, (unsigned int)&unk_1805EE458, (__int64)&v70)
                  : v48(a5, v47, v69, &unk_1805EE458, (__int64)&v70);
              v26 = v49;
              if ( v49 < 0 )
              {
                v63 = (unsigned int)v49;
                v64 = 187LL;
                goto LABEL_91;
              }
            }
            v69 = 0x100000001LL;
            sub_180008184(&v72);
            v50 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)a5 + 112LL);
            if ( v50 == sub_180099A10 )
              v51 = sub_180099A10(a5, v70, v69, (unsigned int)&unk_1805EE458, (__int64)&v72);
            else
              v51 = v50(a5, v70, v69, &unk_1805EE458, (__int64)&v72);
            v26 = v51;
            if ( v51 < 0 )
            {
              v63 = (unsigned int)v51;
              v64 = 190LL;
              goto LABEL_91;
            }
            sub_180008184(&v74);
            sub_180008184(&v79);
            v29 = sub_18002BEE0(a1, v52, v70, v72, &v79, &v74);
            v26 = v29;
            if ( v29 < 0 )
            {
              v64 = 197LL;
              goto LABEL_90;
            }
            v22 = v79;
            v23 = v74;
          }
          if ( !v21 && !v22 )
          {
LABEL_12:
            v69 = 0x100000001LL;
            sub_180008184((__int64 *)(a1 + 80));
            v24 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)a5 + 112LL);
            if ( v24 == sub_180099A10 )
              v25 = sub_180099A10(a5, *(_QWORD *)(a1 + 480), v69, (unsigned int)&unk_1805EE458, a1 + 80);
            else
              v25 = v24(a5, *(_QWORD *)(a1 + 480), v69, &unk_1805EE458, a1 + 80);
            v26 = v25;
            if ( v25 >= 0 )
            {
              sub_1800905C0(a1 + 272);
              v29 = sub_1800FD950(a1 + 232, v27, v28, a1 + 272);
              v26 = v29;
              if ( v29 >= 0 )
              {
                v30 = *(_QWORD *)(a1 + 272);
                v31 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL);
                if ( v31 == sub_180073650 )
                  v32 = sub_180073650(a1, v30);
                else
                  v32 = v31(a1, v30);
                v26 = v32;
                if ( v32 < 0 )
                {
                  v65 = 234LL;
                  goto LABEL_97;
                }
                v33 = v77;
                if ( v77 )
                {
                  v54 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL);
                  v55 = v54 == sub_180073650 ? sub_180073650(a1, v77) : v54(a1, v77);
                  v26 = v55;
                  if ( v55 < 0 )
                  {
                    v65 = 238LL;
LABEL_97:
                    sub_1800E45D0(retaddr, v65, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v26);
LABEL_102:
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
                    goto LABEL_33;
                  }
                }
                v34 = Points;
                if ( Points )
                {
                  v35 = *(__int64 (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)a1 + 64LL);
                  v36 = (char *)v35 == (char *)sub_180073650
                      ? ((__int64 (__fastcall *)(_QWORD, _QWORD))sub_180073650)(a1, Points)
                      : ((__int64 (__fastcall *)(_QWORD, _QWORD))v35)(a1, Points);
                  v26 = v36;
                  if ( v36 < 0 )
                  {
                    v65 = 243LL;
                    goto LABEL_97;
                  }
                }
                Point.x = 0;
                Point.y = 0;
                GetCursorPos(&Point);
                Point = *(tagPOINT *)sub_1801441F8(&Points);
                if ( !(unsigned __int8)sub_1800DA6B4(&v86, &Point) )
                  goto LABEL_32;
                v69 = 0LL;
                sub_1800905C0(&v69);
                v38 = sub_180126D80(a1 + 216, v37, &v69);
                v26 = v38;
                if ( v38 < 0 )
                {
                  v66 = (unsigned int)v38;
                  v67 = 252LL;
                }
                else
                {
                  v39 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL);
                  if ( v39 == sub_180073650 )
                    v40 = sub_180073650(a1, v69);
                  else
                    v40 = v39(a1, v69);
                  v26 = v40;
                  if ( v40 >= 0 )
                  {
                    Points = Point;
                    v84 = Point.x + 1;
                    v85 = Point.y + 1;
                    v41 = *(void (__fastcall **)(__int64, tagPOINT *))(*(_QWORD *)v69 + 104LL);
                    if ( (char *)v41 == (char *)sub_18006B340 )
                      sub_18006B340(v69, &Points);
                    else
                      v41(v69, &Points);
                    sub_180090544(a1 + 248, &v69);
                    sub_1800905C0(&v69);
LABEL_32:
                    ((void (__fastcall *)(_QWORD, _QWORD))sub_180090328)(a1 + 256, v34);
                    sub_180090328(a1 + 264, v33);
                    *(_QWORD *)(a1 + 280) = v76;
                    sub_18005F658((__int64 *)(a1 + 488), &v73);
                    sub_18005F658((__int64 *)(a1 + 496), &v79);
                    sub_18005F658((__int64 *)(a1 + 504), &v74);
                    sub_18005F658((__int64 *)(a1 + 512), &v70);
                    sub_18005F658((__int64 *)(a1 + 520), &v72);
                    sub_18005F658((__int64 *)(a1 + 528), (__int64 *)&v78.left);
                    v26 = 0;
LABEL_33:
                    sub_180008184(&v72);
                    sub_180008184(&v74);
                    sub_180008184(&v79);
LABEL_34:
                    sub_180008184(&v70);
                    sub_180008184((__int64 *)&v78.left);
LABEL_35:
                    sub_180008184(&v73);
                    return v26;
                  }
                  v66 = (unsigned int)v40;
                  v67 = 253LL;
                }
                sub_1800E45D0(retaddr, v67, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v66);
                sub_1800905C0(&v69);
                goto LABEL_102;
              }
              v64 = 222LL;
              goto LABEL_90;
            }
            v63 = (unsigned int)v25;
            v64 = 220LL;
LABEL_91:
            sub_1800E45D0(retaddr, v64, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v63);
            goto LABEL_33;
          }
          LOBYTE(v68) = 1;
          if ( v75 )
          {
            v53 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v75 + 24LL))(
                    v75,
                    5LL,
                    v70,
                    &v68);
            if ( v53 < 0 )
            {
              sub_180145174(retaddr, 205LL, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v53);
            }
            else if ( !(_BYTE)v68 )
            {
              goto LABEL_12;
            }
          }
          if ( v22 && (v29 = sub_18002C208(a1, v22, v23), v26 = v29, v29 < 0) )
          {
            v64 = 210LL;
          }
          else
          {
            if ( !v21 )
              goto LABEL_12;
            v29 = (*(__int64 (__fastcall **)(__int64, tagRECT *, _QWORD, _QWORD))(*(_QWORD *)v21 + 24LL))(
                    v21,
                    &Rect,
                    0LL,
                    0LL);
            v26 = v29;
            if ( v29 >= 0 )
              goto LABEL_12;
            v64 = 215LL;
          }
LABEL_90:
          v63 = (unsigned int)v29;
          goto LABEL_91;
        }
        v79 = 0x100000001LL;
        sub_180008184(&v70);
        v59 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)a5 + 112LL))(
                a5,
                *v16,
                v79,
                &unk_1805EE458,
                &v70);
        v26 = v59;
        if ( v59 >= 0 )
        {
          sub_180008184((__int64 *)&v78.left);
          v61 = v70;
          sub_18005D358((double *)(a1 + 368));
          v59 = sub_180047E08(a5, v62, v61, &v78);
          v26 = v59;
          if ( v59 >= 0 )
          {
            v21 = *(_QWORD *)&v78.left;
            goto LABEL_8;
          }
          v60 = 175LL;
        }
        else
        {
          v60 = 169LL;
        }
        sub_1800E45D0(retaddr, v60, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v59);
        goto LABEL_34;
      }
      v57 = (unsigned int)v46;
      v58 = 160LL;
    }
    sub_1800E45D0(retaddr, v58, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v57);
    goto LABEL_35;
  }
  sub_1800E45D0(retaddr, 145LL, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v18);
  return v19;
}
