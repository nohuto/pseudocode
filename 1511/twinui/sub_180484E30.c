/*
 * XREFs of sub_180484E30 @ 0x180484E30
 * Callers:
 *     sub_18047D738 @ 0x18047D738 (sub_18047D738.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113D20 @ 0x180113D20 (sub_180113D20.c)
 *     sub_180113D68 @ 0x180113D68 (sub_180113D68.c)
 *     sub_180113DA4 @ 0x180113DA4 (sub_180113DA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18047A998 @ 0x18047A998 (sub_18047A998.c)
 *     sub_18047A9C8 @ 0x18047A9C8 (sub_18047A9C8.c)
 *     sub_18047B824 @ 0x18047B824 (sub_18047B824.c)
 *     sub_18052A270 @ 0x18052A270 (sub_18052A270.c)
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_180484E30(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r14
  unsigned int v4; // r15d
  unsigned int v5; // r12d
  int v6; // esi
  char v7; // bl
  unsigned int v8; // r13d
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  HLOCAL v12; // rdi
  int v13; // eax
  __int64 v14; // r13
  __int64 v15; // r12
  int v16; // eax
  int v17; // eax
  HSTRING v18; // rbx
  PCWSTR StringRawBuffer; // rax
  int v20; // eax
  unsigned __int64 v21; // rax
  __int64 *v22; // rdx
  __int64 v23; // rax
  HLOCAL v24; // rcx
  int v25; // r9d
  int v26; // edx
  int v27; // eax
  int v28; // edx
  unsigned __int64 v29; // rax
  __int64 *v30; // rdx
  __int64 v31; // rax
  int v32; // r9d
  __int64 v33; // r8
  void *v34; // rcx
  unsigned __int64 v35; // rbx
  __int64 v36; // r14
  void *v37; // rcx
  LPVOID v39; // [rsp+20h] [rbp-59h] BYREF
  __int64 v40; // [rsp+28h] [rbp-51h] BYREF
  __int64 v41; // [rsp+30h] [rbp-49h]
  __int64 v42; // [rsp+38h] [rbp-41h]
  HSTRING v43; // [rsp+40h] [rbp-39h] BYREF
  HSTRING v44; // [rsp+48h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v46; // [rsp+58h] [rbp-21h]
  __int64 v47; // [rsp+60h] [rbp-19h]
  __int64 v48; // [rsp+68h] [rbp-11h]
  HSTRING string; // [rsp+70h] [rbp-9h] BYREF
  HLOCAL hMem[11]; // [rsp+78h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]
  char v54; // [rsp+F0h] [rbp+77h]
  unsigned int v55; // [rsp+F8h] [rbp+7Fh]

  hMem[1] = (HLOCAL)-2LL;
  v3 = a3;
  v4 = 0;
  v5 = a3 + 1;
  v39 = 0LL;
  if ( is_mul_ok(a3 + 1, 0x10uLL) )
  {
    v6 = sub_18004A584(a1, 1, 16LL * (a3 + 1), &v39);
    if ( v6 < 0 )
      goto LABEL_4;
    v7 = 0;
    v54 = 0;
    v8 = 0;
    v55 = 0;
    hMem[0] = 0LL;
    LocalFree(0LL);
    v11 = sub_180547BE4(hMem, 1051LL, v9, v10);
    v6 = v11;
    v12 = hMem[0];
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1589, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v11);
LABEL_67:
      LocalFree(v12);
      goto LABEL_68;
    }
    v43 = 0LL;
    v13 = sub_180113D68((__int64)&v43, &word_1806232CC, 1u);
    v6 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1594, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v13);
LABEL_65:
      if ( v43 )
        WindowsDeleteString(v43);
      goto LABEL_67;
    }
    pv = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    if ( (_DWORD)v3 )
    {
      v14 = 0LL;
      v15 = 0LL;
      while ( 1 )
      {
        v44 = 0LL;
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v4, &v44);
        v6 = v16;
        if ( v16 < 0 )
        {
          sub_1800E45D0((int)retaddr, 1599, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v16);
          goto LABEL_38;
        }
        string = 0LL;
        if ( sub_18047A9C8(&v43, &v44) )
        {
          v17 = sub_180113DA4(&v43, &v44, (__int64)&string);
          v6 = v17;
          if ( v17 < 0 )
          {
            sub_1800E45D0((int)retaddr, 1606, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v17);
            v18 = string;
            goto LABEL_35;
          }
        }
        else
        {
          sub_180113D20(&string, &v43);
          v54 = 1;
          v55 = v4;
        }
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0LL;
        v18 = string;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v20 = sub_1800C58B0((__int64)&v40, (__int64)StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
        v6 = v20;
        if ( v20 < 0 )
          break;
        v21 = v46;
        if ( v46 == v48 )
        {
          v6 = sub_18052A270(&pv, v46 + 1);
          if ( v6 < 0 )
          {
            v25 = v6;
            v26 = 1617;
            goto LABEL_34;
          }
          v21 = v46;
        }
        v46 = v21 + 1;
        v22 = (__int64 *)((char *)pv + 24 * v21);
        if ( v22 )
        {
          v22[1] = v41;
          v22[2] = v42;
          v23 = v40;
          v40 = 0LL;
          v42 = 0LL;
          v41 = 0LL;
          *v22 = v23;
        }
        if ( sub_18047A998(&v43, &v44) )
          v24 = v12;
        else
          v24 = *(HLOCAL *)((char *)pv + v15);
        *(_QWORD *)((char *)v39 + v14) = v24;
        *(_QWORD *)((char *)v39 + v14 + 8) = *(_QWORD *)((char *)pv + v15);
        sub_1800C57DC((__int64)&v40);
        if ( v18 )
          WindowsDeleteString(v18);
        if ( v44 )
          WindowsDeleteString(v44);
        ++v4;
        v15 += 24LL;
        v14 += 16LL;
        if ( v4 >= (unsigned int)v3 )
        {
          v8 = v55;
          v7 = v54;
          v5 = v3 + 1;
          goto LABEL_40;
        }
      }
      v25 = v20;
      v26 = 1616;
LABEL_34:
      sub_1800E45D0((int)retaddr, v26, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v25);
      sub_1800C57DC((__int64)&v40);
LABEL_35:
      if ( v18 )
        WindowsDeleteString(v18);
LABEL_38:
      if ( v44 )
        WindowsDeleteString(v44);
      goto LABEL_59;
    }
LABEL_40:
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    if ( v7 )
    {
      v5 = v3;
    }
    else
    {
      sub_1800C57DC((__int64)&v40);
      v41 = -1LL;
      v42 = -1LL;
      v27 = sub_18047B824(a2, &v40);
      v6 = v27;
      if ( v27 < 0 )
      {
        v28 = 1631;
LABEL_55:
        v32 = v27;
        goto LABEL_56;
      }
      v29 = v46;
      if ( v46 == v48 )
      {
        v6 = sub_18052A270(&pv, v46 + 1);
        if ( v6 < 0 )
        {
          v32 = v6;
          v28 = 1637;
LABEL_56:
          sub_1800E45D0((int)retaddr, v28, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v32);
LABEL_58:
          sub_1800C57DC((__int64)&v40);
LABEL_59:
          v34 = pv;
          if ( pv )
          {
            v35 = 0LL;
            if ( v46 )
            {
              v36 = 0LL;
              do
              {
                sub_1800C57DC((__int64)v34 + v36);
                ++v35;
                v36 += 24LL;
                v34 = pv;
              }
              while ( v35 < v46 );
            }
            CoTaskMemFree(v34);
            pv = 0LL;
          }
          v46 = 0LL;
          v48 = 0LL;
          goto LABEL_65;
        }
        v29 = v46;
      }
      v46 = v29 + 1;
      v30 = (__int64 *)((char *)pv + 24 * v29);
      if ( v30 )
      {
        v30[1] = v41;
        v30[2] = v42;
        v31 = v40;
        v40 = 0LL;
        v42 = 0LL;
        v41 = 0LL;
        *v30 = v31;
      }
      v33 = 2 * v3;
      *((_QWORD *)v39 + v33) = v12;
      *((_QWORD *)v39 + v33 + 1) = *((_QWORD *)pv + 3 * v3);
      v8 = v3;
    }
    v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID))(**(_QWORD **)(a1 + 1432) + 32LL))(
            *(_QWORD *)(a1 + 1432),
            v5,
            v39);
    v6 = v27;
    if ( v27 >= 0 )
    {
      v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1432) + 40LL))(
              *(_QWORD *)(a1 + 1432),
              v8 + 1);
      v6 = v27;
      if ( v27 >= 0 )
      {
        v6 = 0;
        goto LABEL_58;
      }
      v28 = 1647;
    }
    else
    {
      v28 = 1644;
    }
    goto LABEL_55;
  }
  v6 = -2147024362;
LABEL_4:
  sub_1800E45D0((int)retaddr, 1583, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v6);
LABEL_68:
  v37 = v39;
  v39 = 0LL;
  CoTaskMemFree(v37);
  return (unsigned int)v6;
}
