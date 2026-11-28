/*
 * XREFs of sub_18057554C @ 0x18057554C
 * Callers:
 *     sub_180573F10 @ 0x180573F10 (sub_180573F10.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_18005A9F4 @ 0x18005A9F4 (sub_18005A9F4.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18044FCB8 @ 0x18044FCB8 (sub_18044FCB8.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_180553DB4 @ 0x180553DB4 (sub_180553DB4.c)
 *     sub_180572398 @ 0x180572398 (sub_180572398.c)
 *     sub_1805725C8 @ 0x1805725C8 (sub_1805725C8.c)
 *     sub_180572868 @ 0x180572868 (sub_180572868.c)
 */

__int64 sub_18057554C(_QWORD *a1, __int64 *a2, __int64 a3, unsigned __int64 a4, int a5, unsigned int a6, ...)
{
  _QWORD *v6; // rsi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r15
  int v12; // ebx
  __int64 v13; // rax
  const WCHAR *StringRawBuffer; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  IMalloc_vtbl *v17; // r8
  unsigned __int64 v18; // rcx
  _QWORD *v19; // rdx
  _QWORD *v20; // rax
  unsigned __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rdi
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r15
  _QWORD *v30; // rcx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  LPVOID *v33; // rsi
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rbx
  __int64 v36; // r8
  __int64 v38; // [rsp+20h] [rbp-60h]
  PCWSTR v39; // [rsp+30h] [rbp-50h] BYREF
  __int64 v40; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v42; // [rsp+48h] [rbp-38h] BYREF
  int v43; // [rsp+50h] [rbp-30h]
  __int64 v44; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v45; // [rsp+60h] [rbp-20h]
  __int64 v46; // [rsp+68h] [rbp-18h]
  __int64 v47; // [rsp+70h] [rbp-10h]
  _QWORD *v49; // [rsp+E0h] [rbp+60h] BYREF
  va_list va; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v49 = va_arg(va1, _QWORD *);
  v6 = v49;
  v7 = 0LL;
  v44 = 0LL;
  v8 = a4;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v12 = 0;
  if ( !v49 )
    goto LABEL_23;
  v13 = *v49;
  LODWORD(v39) = 0;
  v12 = (*(__int64 (__fastcall **)(_QWORD *, PCWSTR *))(v13 + 24))(v49, &v39);
  if ( v12 < 0 )
    goto LABEL_23;
  while ( (unsigned int)v7 < (unsigned int)v39 )
  {
    v40 = 0LL;
    sub_18005A290(&v40);
    v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, void *, __int64 *))(*v6 + 32LL))(
            v6,
            (unsigned int)v7,
            &unk_180611F30,
            &v40);
    if ( v12 >= 0 )
    {
      string = 0LL;
      v12 = sub_18005A9F4(v40, (__int64)&string);
      if ( v12 >= 0 )
      {
        unknown_libname_1((_QWORD **)va);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v16 = -1LL;
        do
          ++v16;
        while ( StringRawBuffer[v16] );
        v12 = sub_1800B2050((__int64)va, v15, StringRawBuffer, v16, v38, (_QWORD **)va);
        if ( v12 >= 0 )
        {
          v18 = v45;
          v12 = 0;
          if ( v45 == v47 )
          {
            v12 = sub_18051ECDC((__int64)&v44, v45 + 1, v17);
            if ( v12 >= 0 )
            {
              v18 = v45;
              goto LABEL_12;
            }
          }
          else
          {
LABEL_12:
            v45 = v18 + 1;
            v19 = (_QWORD *)(v44 - 8 + 8 * (v18 + 1));
            if ( v19 )
              *v19 = v49;
          }
          v20 = v49;
          if ( v12 >= 0 )
            v20 = 0LL;
          v49 = v20;
        }
        sub_1800E4E50((void **)va);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    sub_18005A290(&v40);
    LODWORD(v7) = v7 + 1;
    if ( v12 < 0 )
      break;
  }
  v8 = a4;
  v7 = 0LL;
  if ( v12 >= 0 )
    v12 = sub_1805725C8((__int64)&v44, (__int64)va);
LABEL_23:
  v21 = 0LL;
  if ( v12 >= 0 )
  {
    do
    {
      if ( v21 >= a2[1] )
        break;
      v22 = *a2;
      v40 = 0LL;
      v12 = sub_18044FCB8((_QWORD *)(v22 + 8 * v21), &v40);
      if ( v12 >= 0 )
      {
        v49 = 0LL;
        v23 = v40;
        sub_1800CA7D0((__int64 *)va);
        v24 = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD **))(*(_QWORD *)v23 + 24LL))(
                v23,
                &stru_1805F6738,
                (_QWORD **)va);
        v7 = 0LL;
        v12 = v24;
        if ( v24 >= 0 && (!a3 || (unsigned int)sub_180553DB4((__int64)v49, a3)) )
        {
          v25 = *a2;
          string = 0LL;
          v12 = sub_18005A9F4(*(_QWORD *)(v25 + 8 * v21), (__int64)&string);
          if ( v12 >= 0 )
          {
            v39 = WindowsGetStringRawBuffer(string, 0LL);
            if ( (int)sub_180572398(&v44, v26, (__int64 *)&v39, &v42) < 0 )
            {
              v28 = a1[5];
              v12 = 0;
              v29 = *a2;
              if ( v28 != a1[7] || (v12 = sub_180005014(a1 + 4, v28 + 1, v27), v12 >= 0) )
              {
                v30 = (_QWORD *)(a1[4] + 8 * a1[5]++);
                if ( v30 )
                {
                  *v30 = *(_QWORD *)(v29 + 8 * v21);
                  sub_180007414(v30);
                }
              }
            }
          }
          if ( string )
            WindowsDeleteString(string);
        }
        sub_1800CA7D0((__int64 *)va);
      }
      sub_180008184(&v40);
      ++v21;
    }
    while ( v12 >= 0 );
    v8 = a4;
  }
  if ( v45 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v44 + 8 * v7++));
    while ( v7 < v45 );
  }
  if ( v12 >= 0 )
  {
    if ( a5 )
    {
      v31 = a1[5];
      v12 = 0;
      v42 = v8;
      v43 = a5;
      if ( v31 > 1 )
      {
        v32 = v31 >> 1;
        v33 = (LPVOID *)(a1 + 6);
        a1[6] = 0LL;
        if ( is_mul_ok(v32, 8uLL) )
        {
          v12 = sub_18011FF84((IMalloc *)v32, (v32 * (unsigned __int128)8uLL) >> 64, 0LL, 8 * v32, a1 + 6);
          if ( v12 >= 0 )
          {
            sub_180572868((__int64)(a1 + 4), (__int64)&v42, 0LL, a1[5]);
            CoTaskMemFree(*v33);
            *v33 = 0LL;
          }
        }
        else
        {
          v12 = -2147024362;
        }
      }
    }
    if ( v12 >= 0 )
    {
      while ( 1 )
      {
        v34 = a1[5];
        if ( v34 <= a6 )
          break;
        v35 = v34 - 1;
        if ( !v34 )
        {
          v12 = -2147316575;
          break;
        }
        sub_18005A290((__int64 *)(a1[4] + 8 * v35));
        v36 = a1[5];
        if ( v35 != v36 - 1 )
          memmove((void *)(a1[4] + 8 * v35), (const void *)(a1[4] + 8 * v35 + 8), 8 * (v36 - v35) - 8);
        --a1[5];
        v12 = 0;
      }
    }
  }
  sub_1801E312C((__int64)&v44);
  return (unsigned int)v12;
}
