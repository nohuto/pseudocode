/*
 * XREFs of sub_180019340 @ 0x180019340
 * Callers:
 *     sub_180018930 @ 0x180018930 (sub_180018930.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180018DB0 @ 0x180018DB0 (sub_180018DB0.c)
 *     sub_1800191C0 @ 0x1800191C0 (sub_1800191C0.c)
 *     sub_180019224 @ 0x180019224 (sub_180019224.c)
 *     sub_180019BD4 @ 0x180019BD4 (sub_180019BD4.c)
 *     sub_180019C54 @ 0x180019C54 (sub_180019C54.c)
 *     sub_180019C8C @ 0x180019C8C (sub_180019C8C.c)
 *     sub_180019D24 @ 0x180019D24 (sub_180019D24.c)
 *     sub_180019E00 @ 0x180019E00 (sub_180019E00.c)
 *     sub_180019E5C @ 0x180019E5C (sub_180019E5C.c)
 *     sub_18001B120 @ 0x18001B120 (sub_18001B120.c)
 *     sub_18001B290 @ 0x18001B290 (sub_18001B290.c)
 *     sub_18001B2C0 @ 0x18001B2C0 (sub_18001B2C0.c)
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18001BC40 @ 0x18001BC40 (sub_18001BC40.c)
 *     sub_18001BC70 @ 0x18001BC70 (sub_18001BC70.c)
 *     sub_18001BD94 @ 0x18001BD94 (sub_18001BD94.c)
 *     sub_18001C0B0 @ 0x18001C0B0 (sub_18001C0B0.c)
 *     sub_18001C10C @ 0x18001C10C (sub_18001C10C.c)
 *     sub_1800A36A0 @ 0x1800A36A0 (sub_1800A36A0.c)
 *     sub_1800A37C4 @ 0x1800A37C4 (sub_1800A37C4.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C1600 @ 0x1800C1600 (sub_1800C1600.c)
 *     sub_1800C769C @ 0x1800C769C (sub_1800C769C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800DA550 @ 0x1800DA550 (sub_1800DA550.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800DAB20 @ 0x1800DAB20 (sub_1800DAB20.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     sub_18013085C @ 0x18013085C (sub_18013085C.c)
 *     sub_1801309C8 @ 0x1801309C8 (sub_1801309C8.c)
 *     sub_18013744C @ 0x18013744C (sub_18013744C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E8798 @ 0x1804E8798 (sub_1804E8798.c)
 */

__int64 __fastcall sub_180019340(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 (__fastcall *v8)(_QWORD, int *); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  _DWORD *v12; // rbx
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // r8
  int v16; // eax
  __int64 v18; // rax
  _DWORD *v19; // rbx
  int v20; // eax
  __int64 v21; // rax
  unsigned int v22; // r15d
  _DWORD *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 (__fastcall *v26)(_QWORD); // rdi
  __int64 v27; // rax
  HWND v28; // r13
  char v29; // al
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(_QWORD); // rdi
  char v32; // al
  __int64 v33; // rcx
  int v34; // r12d
  __int64 (__fastcall *v35)(_QWORD); // rdi
  char v36; // al
  void (__fastcall *v37)(_QWORD, IUnknown **); // rdi
  int v38; // r15d
  unsigned __int32 v39; // r15d
  int v40; // eax
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, IUnknown *, __int64, LPVOID *); // rdi
  int v43; // eax
  char *v44; // rcx
  __int64 (__fastcall *v45)(__int64, __int64, const RECT *, int); // rdi
  int v46; // eax
  __int64 v47; // rbx
  __int64 v48; // rsi
  void (__fastcall *v49)(__int64, __int64, __int64); // rdi
  void *v50; // r8
  void *p_rc; // rdx
  __int64 v52; // rax
  __int64 (__fastcall *v53)(_QWORD); // rdi
  char v54; // al
  __int64 (__fastcall *v55)(_QWORD, tagRECT *); // rdi
  __int64 v56; // rax
  _QWORD *v57; // rbx
  int v58; // eax
  char v59; // bl
  unsigned __int64 i; // rbx
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rdx
  int v64; // eax
  __int64 v65; // rdi
  __int64 v66; // rdi
  int v67; // eax
  int v68; // eax
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rdx
  int v72; // [rsp+20h] [rbp-E0h]
  char v73; // [rsp+40h] [rbp-C0h]
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  char v75; // [rsp+50h] [rbp-B0h]
  int v76[2]; // [rsp+58h] [rbp-A8h] BYREF
  char v77; // [rsp+60h] [rbp-A0h]
  IUnknown *punk; // [rsp+68h] [rbp-98h] BYREF
  int v79; // [rsp+70h] [rbp-90h] BYREF
  __int64 v80; // [rsp+78h] [rbp-88h] BYREF
  int pvParam; // [rsp+80h] [rbp-80h] BYREF
  __int64 v82; // [rsp+88h] [rbp-78h]
  tagRECT rc; // [rsp+90h] [rbp-70h] BYREF
  tagRECT v84; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v85[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v86[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v87[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v88; // [rsp+E0h] [rbp-20h]
  __int128 v89; // [rsp+F0h] [rbp-10h]
  _QWORD v90[6]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v91; // [rsp+130h] [rbp+30h]
  _BYTE v92[48]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v93; // [rsp+270h] [rbp+170h]
  _QWORD v94[6]; // [rsp+380h] [rbp+280h] BYREF
  __int64 v95; // [rsp+3B0h] [rbp+2B0h]
  _BYTE v96[320]; // [rsp+4C0h] [rbp+3C0h] BYREF
  LPVOID pv; // [rsp+600h] [rbp+500h] BYREF
  unsigned __int64 v98; // [rsp+608h] [rbp+508h]
  __int64 v99; // [rsp+610h] [rbp+510h]
  __int64 v100; // [rsp+618h] [rbp+518h]
  void **p_ppvOut; // [rsp+620h] [rbp+520h]
  __int64 v102; // [rsp+628h] [rbp+528h]
  void *retaddr; // [rsp+678h] [rbp+578h]

  v8 = *(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 72) + 24LL);
  if ( (char *)v8 == (char *)sub_180111B70 )
    v9 = sub_180111B70(*(_QWORD *)(a1 + 72), &v79);
  else
    v9 = v8(*(_QWORD *)(a1 + 72), &v79);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 159LL, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", (unsigned int)v9);
    return v10;
  }
  if ( !v79 )
  {
    v11 = sub_1800C769C();
    sub_1800A399C(v90, *(_QWORD *)(v11 + 8), "WindowArrangementHotkeyProcessing");
    v90[0] = off_1805F12F8;
    sub_1800A37C4(v90);
    v12 = *(_DWORD **)(v91 + 40);
    if ( *v12 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v91 + 40), 0x200000000000LL) )
    {
      LODWORD(ppvOut) = GetCurrentThreadId();
      p_ppvOut = &ppvOut;
      v102 = 4LL;
      v61 = sub_18014A484(v90);
      sub_1800AEDB0(v12, &unk_1806516E8, v91 + 8, v61, 3, &pv);
    }
    sub_1800A36A0(v90);
    v13 = *(_QWORD *)(a1 + 40);
    v80 = 0LL;
    sub_180008184(&v80);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 56LL))(v13, &v80);
    v10 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0(retaddr, 166LL, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", (unsigned int)v14);
      goto LABEL_16;
    }
    *(_QWORD *)v76 = 0LL;
    sub_1800DA8DC(v76);
    v16 = sub_1800DA550(v80, *(_QWORD *)(a1 + 40), v15, v76);
    v10 = v16;
    if ( v16 < 0 )
    {
      sub_1800E45D0(retaddr, 169LL, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", (unsigned int)v16);
LABEL_15:
      sub_1800DA8DC(v76);
LABEL_16:
      sub_180008184(&v80);
      sub_180019E5C(v90);
      return v10;
    }
    if ( !a2 && a3 == 8 || a4 == 1 )
    {
      if ( *(_BYTE *)(a1 + 88) )
        sub_180019224(a1, *(__int64 *)v76, a4);
      sub_1800A3830(v90, 0LL);
      v10 = 0;
      goto LABEL_15;
    }
    if ( !*(_BYTE *)(a1 + 88) )
    {
      v18 = sub_1800C769C();
      sub_1800A399C(v94, *(_QWORD *)(v18 + 8), "WindowArrangementHotkeyMode");
      v94[0] = off_1805F12E0;
      sub_1800A37C4(v94);
      v19 = *(_DWORD **)(v95 + 40);
      if ( *v19 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v95 + 40), 0x200000000000LL) )
      {
        LODWORD(ppvOut) = GetCurrentThreadId();
        p_ppvOut = &ppvOut;
        v102 = 4LL;
        v62 = sub_18014A484(v94);
        sub_1800AEDB0(v19, &unk_180651731, v95 + 8, v62, 3, &pv);
      }
      sub_1800A36A0(v94);
      sub_1801309C8(a1 + 32);
      v20 = sub_18013085C(*(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 48), 1, v72, a1 + 32);
      if ( v20 < 0 )
        sub_180145174(retaddr, 202LL, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", (unsigned int)v20);
      *(_BYTE *)(a1 + 88) = 1;
      v21 = sub_180019D24(v94, v96);
      sub_180019C8C(a1 + 96, v21);
      sub_180019BD4(v96);
      sub_180019BD4(v94);
    }
    v82 = a1 + 96;
    sub_180019C54(a1 + 96, v92);
    switch ( a2 )
    {
      case '%':
        v22 = 0;
        break;
      case '\'':
        v22 = 1;
        break;
      case '&':
        v22 = 2;
        break;
      case '(':
        v22 = 3;
        break;
      default:
        v10 = -2147024809;
        v63 = 210LL;
        goto LABEL_139;
    }
    LODWORD(ppvOut) = v22;
    v23 = *(_DWORD **)(v93 + 40);
    if ( *v23 > 5u && (unsigned __int8)sub_18010E4F4(v23, 0x200000000000LL) )
    {
      v102 = 4LL;
      p_ppvOut = &ppvOut;
      sub_1800AEDB0(v24, &unk_1806518E9, v25 + 8, 0LL, 3, &pv);
    }
    v26 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v76 + 80LL);
    if ( v26 == sub_18001B2F0 )
      v27 = sub_18001B2F0(*(_QWORD *)v76);
    else
      v27 = v26(*(_QWORD *)v76);
    v28 = (HWND)v27;
    if ( v27 )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v76 + 32LL))(*(_QWORD *)v76);
      v30 = *(_QWORD *)v76;
      v77 = v29;
      v31 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v76 + 40LL);
      if ( v31 == sub_1800DAB20 )
      {
        v32 = sub_1800DAB20(*(_QWORD *)v76);
      }
      else
      {
        v32 = v31(*(_QWORD *)v76);
        v30 = *(_QWORD *)v76;
      }
      v75 = v32;
      v73 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
      if ( v73 && SystemParametersInfoW(0x82u, 0, &pvParam, 0) )
        v73 &= -(pvParam != 0);
      v34 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v76 + 72LL))(*(_QWORD *)v76);
      if ( !v34 )
      {
        v35 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v76 + 96LL);
        if ( v35 == sub_18001B290 )
          v36 = sub_18001B290(*(_QWORD *)v76);
        else
          v36 = v35(*(_QWORD *)v76);
        if ( v36 )
        {
          v34 = 11;
        }
        else
        {
          v53 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v76 + 104LL);
          if ( v53 == sub_18001B120 )
            v54 = sub_18001B120(*(_QWORD *)v76);
          else
            v54 = v53(*(_QWORD *)v76);
          v34 = (v54 != 0) + 9;
        }
      }
      sub_1800191C0(v33, v86, v34, v22);
      v37 = *(void (__fastcall **)(_QWORD, IUnknown **))(**(_QWORD **)v76 + 64LL);
      if ( (char *)v37 == (char *)sub_18001B2C0 )
        sub_18001B2C0(*(_QWORD *)v76, &punk);
      else
        v37(*(_QWORD *)v76, &punk);
      v38 = v86[1];
      if ( v86[1] )
      {
        *(_QWORD *)&v84.left = 0LL;
        LODWORD(ppvOut) = v86[1] == 1;
        v85[0] = *(_QWORD *)(a1 + 48);
        v55 = *(__int64 (__fastcall **)(_QWORD, tagRECT *))(**(_QWORD **)v76 + 64LL);
        if ( (char *)v55 == (char *)sub_18001B2C0 )
          v56 = sub_18001B2C0(*(_QWORD *)v76, &rc);
        else
          v56 = v55(*(_QWORD *)v76, &rc);
        v57 = (_QWORD *)v56;
        sub_180008184((__int64 *)&v84.left);
        v58 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, tagRECT *))(*(_QWORD *)v85[0] + 104LL))(
                v85[0],
                (unsigned int)ppvOut,
                *v57,
                &v84);
        if ( v58 >= 0 )
        {
          v59 = 1;
        }
        else
        {
          sub_180145174(retaddr, 252LL, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", (unsigned int)v58);
          v59 = 0;
        }
        sub_180008184((__int64 *)&rc.left);
        if ( v59 )
        {
          sub_180006C98((__int64 *)&punk, (__int64 *)&v84.left);
          LODWORD(ppvOut) = v38;
          sub_1804E8798(v92, &ppvOut);
        }
        sub_180008184((__int64 *)&v84.left);
      }
      v39 = v86[0];
      if ( !v86[0] )
        goto LABEL_72;
      if ( v34 == 9 && v86[0] == 6 )
      {
        if ( v73 )
          goto LABEL_54;
        v39 = 10;
      }
      switch ( v39 )
      {
        case 0xBu:
          if ( !v75 )
            goto LABEL_72;
          v64 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16), v28);
          if ( v64 < 0 )
            sub_180145174(retaddr, 275LL, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", (unsigned int)v64);
          LODWORD(ppvOut) = 11;
          v50 = &ppvOut;
          rc.left = v34;
          p_rc = &rc;
          goto LABEL_71;
        case 0xAu:
          if ( !v77 )
          {
            *(_QWORD *)&v84.left = 0LL;
            v65 = *(_QWORD *)(a1 + 56);
            sub_180008184((__int64 *)&v84.left);
            if ( (*(int (__fastcall **)(__int64, HWND, tagRECT *))(*(_QWORD *)v65 + 48LL))(v65, v28, &v84) >= 0 )
            {
              ppvOut = 0LL;
              sub_180008184((__int64 *)&ppvOut);
              if ( IUnknown_QueryService(punk, &stru_1805F6A58, &stru_1805F2AB0, &ppvOut) >= 0 )
              {
                v85[0] = sub_18013744C(*(_QWORD *)&v84.left);
                v66 = v85[0];
                sub_180007414(v85);
                v67 = (*(__int64 (__fastcall **)(void *, __int64, tagRECT *))(*(_QWORD *)ppvOut + 64LL))(
                        ppvOut,
                        v66,
                        &rc);
                if ( v67 >= 0 )
                {
                  if ( rc.left )
                  {
                    v68 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 56LL))(
                            ppvOut,
                            v66,
                            5LL);
                    v10 = v68;
                    if ( v68 < 0 )
                    {
                      sub_1800E45D0(
                        retaddr,
                        300LL,
                        "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
                        (unsigned int)v68);
                      sub_1800CA7D0(v85);
                      sub_180008184((__int64 *)&ppvOut);
                      sub_180008184((__int64 *)&v84.left);
LABEL_136:
                      sub_180008184((__int64 *)&punk);
LABEL_140:
                      sub_180019BD4(v92);
                      goto LABEL_15;
                    }
                  }
                }
                else
                {
                  sub_180145174(
                    retaddr,
                    298LL,
                    "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
                    (unsigned int)v67);
                }
                sub_1800CA7D0(v85);
              }
              sub_180008184((__int64 *)&ppvOut);
            }
            sub_180008184((__int64 *)&v84.left);
            goto LABEL_72;
          }
          PostMessageW(v28, 0x112u, 0xF020uLL, 0LL);
          rc.left = 10;
          break;
        case 9u:
          PostMessageW(v28, 0x112u, 0xF120uLL, 0LL);
          rc.left = 9;
          break;
        default:
          if ( !v73 )
          {
LABEL_72:
            v52 = sub_180019D24(v92, v96);
            sub_180019C8C(v82, v52);
            sub_180019BD4(v96);
            sub_1800A3830(v90, 0LL);
            sub_180008184((__int64 *)&punk);
            sub_180019BD4(v92);
            sub_1800DA8DC(v76);
            sub_180008184(&v80);
            sub_180019E5C(v90);
            return 0LL;
          }
LABEL_54:
          v85[0] = 0LL;
          v85[1] = 0LL;
          v40 = ((__int64 (__fastcall *)(IUnknown *, _QWORD *))punk->__vftable[3].Release)(punk, v85);
          v10 = v40;
          if ( v40 < 0 )
          {
            v69 = (unsigned int)v40;
            v70 = 316LL;
LABEL_135:
            sub_1800E45D0(retaddr, v70, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", v69);
            goto LABEL_136;
          }
          sub_18001C10C(v86, v39, v85);
          if ( !(unsigned __int8)sub_18001C0B0(*(_QWORD *)(a1 + 64))
            || (v41 = *(_QWORD *)(a1 + 32), pv = 0LL, v98 = 0LL, v99 = 0LL, v100 = 0LL, v88 = 0LL, v89 = 0LL, !v41) )
          {
LABEL_63:
            if ( (unsigned __int8)sub_1800DA714(v86) )
            {
              v10 = -2147467259;
              v70 = 347LL;
            }
            else
            {
              v45 = *(__int64 (__fastcall **)(__int64, __int64, const RECT *, int))(**(_QWORD **)(a1 + 16) + 24LL);
              if ( v45 == sub_180018DB0 )
                v46 = sub_180018DB0(*(_QWORD *)(a1 + 16), (__int64)v28, (const RECT *)v86, 0);
              else
                v46 = v45(*(_QWORD *)(a1 + 16), (__int64)v28, (const RECT *)v86, 0);
              v10 = v46;
              if ( v46 >= 0 )
              {
                v47 = *(_QWORD *)(a1 + 80);
                v48 = *(_QWORD *)(a1 + 40);
                v49 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v47 + 24LL);
                if ( (char *)v49 == (char *)sub_18001BC40 )
                  sub_18001BC40(v47, v48, 3LL);
                else
                  v49(v47, v48, 3LL);
                rc.left = v39;
                break;
              }
              v70 = 348LL;
            }
            v69 = v10;
            goto LABEL_135;
          }
          v42 = *(__int64 (__fastcall **)(__int64, IUnknown *, __int64, LPVOID *))(*(_QWORD *)v41 + 24LL);
          if ( (char *)v42 == (char *)sub_1800C1600 )
            v43 = sub_1800C1600(v41, punk, 1LL, &pv);
          else
            v43 = v42(v41, punk, 1LL, &pv);
          if ( v43 < 0 )
          {
            v71 = 327LL;
          }
          else
          {
            *(_QWORD *)&v84.left = 0LL;
            *(_QWORD *)&v84.right = 0LL;
            rc = 0LL;
            v43 = sub_18001BD94(v39, v76[0], 0, (int)punk, (__int64)&pv, &rc, &v84, (__int64)v87);
            if ( v43 < 0 )
            {
              v71 = 339LL;
            }
            else
            {
              *(tagRECT *)v86 = rc;
              v43 = sub_18001BC70(v87, v39, *(_QWORD *)v76);
              if ( v43 >= 0 )
                goto LABEL_62;
              v71 = 342LL;
            }
          }
          sub_180145174(retaddr, v71, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", (unsigned int)v43);
LABEL_62:
          v44 = (char *)pv;
          if ( pv )
          {
            for ( i = 0LL; i < v98; ++i )
            {
              sub_1800DA8DC(&v44[8 * i]);
              v44 = (char *)pv;
            }
            CoTaskMemFree(v44);
          }
          goto LABEL_63;
      }
      LODWORD(ppvOut) = v34;
      v50 = &rc;
      p_rc = &ppvOut;
LABEL_71:
      sub_180019E00(v92, p_rc, v50);
      goto LABEL_72;
    }
    v10 = -2147019873;
    v63 = 214LL;
LABEL_139:
    sub_1800E45D0(retaddr, v63, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", v10);
    goto LABEL_140;
  }
  return 0LL;
}
