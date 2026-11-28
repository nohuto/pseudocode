/*
 * XREFs of sub_1803ECF80 @ 0x1803ECF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001F458 @ 0x18001F458 (sub_18001F458.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803ECC60 @ 0x1803ECC60 (sub_1803ECC60.c)
 *     sub_1803ED720 @ 0x1803ED720 (sub_1803ED720.c)
 *     sub_1805521E4 @ 0x1805521E4 (sub_1805521E4.c)
 */

__int64 __fastcall sub_1803ECF80(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), _QWORD *a3)
{
  unsigned int v3; // r14d
  HMENU v7; // rax
  HMENU v8; // rbx
  int v9; // edx
  unsigned int v10; // ebx
  int v11; // r9d
  HMENU SubMenu; // r12
  int v14; // eax
  UINT v15; // esi
  __int64 v16; // rdi
  int v17; // eax
  LPCWSTR *v18; // rax
  int v19; // r9d
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // rsi
  int v23; // eax
  __int64 v24; // rdi
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // rcx
  __int64 v30; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+38h] [rbp-18h] BYREF
  __int64 v32; // [rsp+40h] [rbp-10h] BYREF
  __int64 v33; // [rsp+48h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+38h]
  UINT v35; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v36; // [rsp+A8h] [rbp+58h] BYREF

  v3 = 0;
  *a3 = 0LL;
  if ( sub_1801319A4() )
  {
    v21 = sub_1805521E4(&_ImageBase, 13026LL);
    v22 = v21;
    if ( !v21 )
    {
      v9 = 249;
      goto LABEL_4;
    }
    *a3 = v21;
    v32 = 0LL;
    sub_180008184(&v32);
    v23 = (**a2)(a2, &unk_1805FE4A8, &v32);
    v10 = v23;
    if ( v23 < 0 )
    {
      sub_1800E45D0((int)retaddr, 254, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v23);
LABEL_41:
      sub_180008184(&v32);
      return v10;
    }
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 24LL))(v32, &v33);
    v24 = *(_QWORD *)(a1 + 136);
    v36 = 0LL;
    sub_180008184(&v36);
    v25 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 24LL))(v24, &v36);
    v10 = v25;
    if ( v25 < 0 )
    {
      sub_1800E45D0((int)retaddr, 258, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v25);
LABEL_40:
      sub_180008184(&v36);
      sub_180008184(&v33);
      goto LABEL_41;
    }
    if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 80LL))(v36, 1LL) == 2
      && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 168LL))(v36, v33) )
    {
      v31 = 0LL;
      v30 = 0LL;
      sub_180008184(&v30);
      sub_180008184(&v31);
      v26 = sub_18001F458(v36, &v35, &v31, &v30);
      v10 = v26;
      if ( v26 < 0 )
      {
        v28 = 268;
LABEL_39:
        sub_1800E45D0((int)retaddr, v28, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v26);
        sub_180008184(&v30);
        sub_180008184(&v31);
        goto LABEL_40;
      }
      v26 = sub_1803ED720(v27, v31, v22, 13029LL, 13022);
      v10 = v26;
      if ( v26 < 0 )
      {
        v28 = 271;
        goto LABEL_39;
      }
      v26 = sub_1803ED720(v29, v30, v22, 13030LL, 13023);
      v10 = v26;
      if ( v26 < 0 )
      {
        v28 = 272;
        goto LABEL_39;
      }
      sub_180008184(&v30);
      sub_180008184(&v31);
    }
    sub_180008184(&v36);
    sub_180008184(&v33);
    sub_180008184(&v32);
    return 0LL;
  }
  v7 = (HMENU)sub_1805521E4(&_ImageBase, 13025LL);
  v8 = v7;
  if ( !v7 )
  {
    v9 = 210;
LABEL_4:
    v10 = -2147024882;
    v11 = -2147024882;
LABEL_5:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v11);
    return v10;
  }
  *a3 = v7;
  SubMenu = GetSubMenu(v7, 2);
  if ( !SubMenu )
  {
    v9 = 215;
    goto LABEL_4;
  }
  if ( sub_1803ECC60(a1, a2) )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 112) + 24LL))(*(_QWORD *)(a1 + 112), &v36);
    v10 = v14;
    if ( v14 < 0 )
    {
      v11 = v14;
      v9 = 221;
      goto LABEL_5;
    }
    if ( (unsigned int)v36 > 1 )
    {
      v35 = 0;
      v15 = 0;
      if ( (_DWORD)v36 )
      {
        while ( 1 )
        {
          v30 = 0LL;
          v16 = *(_QWORD *)(a1 + 112);
          sub_180008184(&v30);
          v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)v16 + 32LL))(
                  v16,
                  v3,
                  dword_1805F7AE8,
                  &v30);
          v10 = v17;
          if ( v17 < 0 )
            break;
          if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*(_QWORD *)v30 + 64LL))(
                  v30,
                  a2) )
          {
            v18 = (LPCWSTR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30);
            ++v35;
            if ( !InsertMenuW(SubMenu, v15, 0x400u, v3 + 13032, *v18) )
            {
              v10 = sub_180047FCC(
                      (int)retaddr,
                      236,
                      (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
                      v19);
              goto LABEL_22;
            }
            v15 = v35;
          }
          sub_180008184(&v30);
          if ( ++v3 >= (unsigned int)v36 )
            return 0LL;
        }
        sub_1800E45D0((int)retaddr, 229, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v17);
LABEL_22:
        sub_180008184(&v30);
        return v10;
      }
    }
  }
  else if ( !DeleteMenu(v8, 0, 0x400u) )
  {
    return sub_180047FCC((int)retaddr, 243, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v20);
  }
  return 0LL;
}
