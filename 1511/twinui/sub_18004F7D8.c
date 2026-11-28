/*
 * XREFs of sub_18004F7D8 @ 0x18004F7D8
 * Callers:
 *     sub_18004F35C @ 0x18004F35C (sub_18004F35C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004FAA8 @ 0x18004FAA8 (sub_18004FAA8.c)
 *     sub_18004FC10 @ 0x18004FC10 (sub_18004FC10.c)
 *     sub_180050400 @ 0x180050400 (sub_180050400.c)
 *     sub_180050488 @ 0x180050488 (sub_180050488.c)
 *     sub_18005067C @ 0x18005067C (sub_18005067C.c)
 *     sub_180050B5C @ 0x180050B5C (sub_180050B5C.c)
 *     sub_180050E70 @ 0x180050E70 (sub_180050E70.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004F7D8(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, WCHAR *ho, WCHAR **a7)
{
  WCHAR *v7; // r14
  WCHAR **v8; // r15
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 *v13; // rax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  WCHAR *v17; // rcx
  WCHAR *v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // rdx
  int v21; // eax
  WCHAR *v22; // rcx
  __int64 v24; // rax
  WCHAR *v25; // rcx
  WCHAR *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // [rsp+48h] [rbp-71h] BYREF
  void *ppv; // [rsp+50h] [rbp-69h] BYREF
  __int64 v33; // [rsp+58h] [rbp-61h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-59h] BYREF
  __int64 v35; // [rsp+68h] [rbp-51h]
  __int64 v36; // [rsp+70h] [rbp-49h]
  _BYTE v37[128]; // [rsp+78h] [rbp-41h] BYREF
  void *retaddr; // [rsp+100h] [rbp+47h]
  __int64 v39; // [rsp+110h] [rbp+57h] BYREF
  __int64 v40; // [rsp+118h] [rbp+5Fh] BYREF
  DWORD SysColor; // [rsp+120h] [rbp+67h]

  LOBYTE(SysColor) = a4;
  v40 = a3;
  v39 = a2;
  v7 = ho;
  v8 = a7;
  ppv = 0LL;
  v9 = ho + 1;
  *a7 = 0LL;
  v10 = SHCreateItemFromParsingName(v9, 0LL, &stru_1805F5EB8, &ppv);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0(retaddr, 210LL, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", (unsigned int)v10);
    goto LABEL_24;
  }
  v33 = 0LL;
  v12 = sub_18004FC10(&stru_18060DE60, &v33);
  v11 = v12;
  if ( v12 < 0 )
  {
    sub_1800E45D0(retaddr, 213LL, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", (unsigned int)v12);
    goto LABEL_23;
  }
  v13 = &v39;
  if ( !*(_BYTE *)v7 )
    v13 = &v40;
  v31 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v33 + 24LL))(
          v33,
          ppv,
          *(unsigned int *)v13,
          64LL,
          &v31,
          0LL,
          0LL);
  v11 = v14;
  if ( v14 < 0 )
  {
    v27 = 218LL;
  }
  else
  {
    v14 = (*(__int64 (__fastcall **)(__int64, WCHAR ***))(*(_QWORD *)v31 + 40LL))(v31, &a7);
    v11 = v14;
    if ( v14 >= 0 )
    {
      unknown_libname_1(&ho);
      v15 = (*(__int64 (__fastcall **)(__int64, WCHAR **))(*(_QWORD *)v31 + 56LL))(v31, &ho);
      v11 = v15;
      if ( v15 < 0 )
      {
        v28 = 224LL;
LABEL_45:
        v29 = (unsigned int)v15;
        goto LABEL_46;
      }
      if ( !*(_BYTE *)v7 )
      {
        if ( (_DWORD)a7 != 2 )
          goto LABEL_13;
        v16 = sub_18004FAA8(ho);
        v17 = ho;
        v18 = (WCHAR *)v16;
        ho = 0LL;
        if ( v17 )
          DeleteObject(v17);
        ho = v18;
        if ( v18 )
        {
LABEL_13:
          SysColor = 0;
          if ( *((_BYTE *)v7 + 1) )
          {
            SysColor = GetSysColor(5);
            goto LABEL_19;
          }
          sub_180050488(v37, a5);
          lpString1 = 0LL;
          v35 = 0LL;
          v36 = 0LL;
          sub_1800C57DC(&lpString1);
          v19 = -1LL;
          v35 = -1LL;
          v36 = -1LL;
          v21 = sub_18005067C(v37, v20, &lpString1);
          v11 = v21;
          if ( v21 < 0 )
          {
            v30 = 257LL;
          }
          else
          {
            if ( CompareStringOrdinal(lpString1, -1, L"transparent", -1, 1) == 2 )
            {
              SysColor = sub_180140BA4(4LL);
LABEL_18:
              sub_1800C57DC(&lpString1);
              sub_180050400(v37);
LABEL_19:
              v15 = sub_180050B5C(ho, (__int64)&v40, (__int64)v8);
              v11 = v15;
              if ( v15 >= 0 )
                goto LABEL_20;
              v28 = 272LL;
              goto LABEL_45;
            }
            do
              ++v19;
            while ( lpString1[v19] );
            v21 = sub_180050E70(lpString1);
            v11 = v21;
            if ( v21 >= 0 )
              goto LABEL_18;
            v30 = 267LL;
          }
          sub_1800E45D0(retaddr, v30, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", (unsigned int)v21);
          sub_1800C57DC(&lpString1);
          sub_180050400(v37);
          goto LABEL_20;
        }
        v11 = -2147024882;
        v28 = 244LL;
        v29 = 2147942414LL;
LABEL_46:
        sub_1800E45D0(retaddr, v28, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", v29);
LABEL_20:
        v22 = ho;
        ho = 0LL;
        if ( v22 )
          DeleteObject(v22);
        goto LABEL_22;
      }
      if ( (_DWORD)a7 == 2 )
      {
        v24 = sub_18004FAA8(ho);
        v25 = ho;
        v26 = (WCHAR *)v24;
        ho = 0LL;
        if ( v25 )
          DeleteObject(v25);
        ho = v26;
        if ( !v26 )
        {
          v11 = -2147024882;
          v28 = 232LL;
          v29 = 2147942414LL;
          goto LABEL_46;
        }
      }
      else
      {
        v26 = ho;
      }
      *v8 = v26;
      v11 = 0;
      ho = 0LL;
      goto LABEL_20;
    }
    v27 = 221LL;
  }
  sub_1800E45D0(retaddr, v27, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", (unsigned int)v14);
LABEL_22:
  sub_180008184(&v31);
LABEL_23:
  sub_180008184(&v33);
LABEL_24:
  sub_180008184((__int64 *)&ppv);
  return v11;
}
