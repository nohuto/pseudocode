/*
 * XREFs of sub_180303B68 @ 0x180303B68
 * Callers:
 *     sub_180303190 @ 0x180303190 (sub_180303190.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_180227284 @ 0x180227284 (sub_180227284.c)
 *     sub_1802EB880 @ 0x1802EB880 (sub_1802EB880.c)
 *     sub_180302BD8 @ 0x180302BD8 (sub_180302BD8.c)
 *     sub_180302EB0 @ 0x180302EB0 (sub_180302EB0.c)
 *     sub_18030331C @ 0x18030331C (sub_18030331C.c)
 *     sub_180303708 @ 0x180303708 (sub_180303708.c)
 *     sub_180303DE8 @ 0x180303DE8 (sub_180303DE8.c)
 *     sub_180552C70 @ 0x180552C70 (sub_180552C70.c)
 *     sub_180552EFC @ 0x180552EFC (sub_180552EFC.c)
 */

__int64 __fastcall sub_180303B68(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v3; // r15
  unsigned int v4; // r14d
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // eax
  IMalloc_vtbl *v10; // r8
  unsigned __int64 v11; // r13
  __int64 *v12; // r12
  unsigned __int64 v13; // rax
  const WCHAR **v14; // r14
  unsigned __int64 v15; // rax
  char v16; // si
  __int64 v17; // rcx
  bool v18; // zf
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 *v21; // rsi
  char v22; // al
  void *v23; // rdi
  __int64 v24; // rsi
  __int64 *v25; // r14
  __int64 v27; // [rsp+20h] [rbp-50h]
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v29; // [rsp+30h] [rbp-40h]
  __int64 v30; // [rsp+38h] [rbp-38h]
  __int64 v31; // [rsp+40h] [rbp-30h]
  LPVOID v32; // [rsp+48h] [rbp-28h] BYREF
  __int64 v33; // [rsp+50h] [rbp-20h]
  __int64 v34; // [rsp+58h] [rbp-18h]
  __int64 v35; // [rsp+60h] [rbp-10h]
  unsigned __int64 v37; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 0LL;
  v4 = a2;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v8 = sub_18030331C(a1, &v32);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v9 = sub_180303708(v7, v4, a3, &pv);
    v11 = v29;
    v8 = v9;
    v12 = (__int64 *)pv;
    v13 = 0LL;
    v27 = 0LL;
    if ( v8 >= 0 )
    {
      v14 = (const WCHAR **)pv;
      do
      {
        if ( v13 >= v11 )
          break;
        v15 = 0LL;
        v16 = 0;
        v37 = 0LL;
        do
        {
          if ( v15 >= *(_QWORD *)(a1 + 80) )
            break;
          v17 = *(_QWORD *)(a1 + 72);
          if ( *(_QWORD *)(v17 + v3 + 32) )
          {
            if ( v14[4] )
            {
              v18 = sub_180227284((const WCHAR **)(v3 + v17 + 32), v14 + 4) == 2;
              v15 = v37;
              if ( v18 )
                v16 = 1;
            }
          }
          ++v15;
          v3 += 80LL;
          v37 = v15;
        }
        while ( !v16 );
        v3 = 0LL;
        if ( !v16 )
        {
          v8 = 0;
          v19 = *(_QWORD *)(a1 + 80);
          if ( v19 != *(_QWORD *)(a1 + 96) || (v8 = sub_1802EB880(a1 + 72, v19 + 1, v10), v8 >= 0) )
            sub_180302BD8((_QWORD *)(a1 + 72), (*(_QWORD *)(a1 + 80))++, (__int64 *)v14);
          if ( v8 >= 0 )
          {
            v8 = 0;
            v20 = *(_QWORD *)(a1 + 112);
            if ( v20 != *(_QWORD *)(a1 + 128) || (v8 = sub_1802EB880(a1 + 104, v20 + 1, v10), v8 >= 0) )
              sub_180302BD8((_QWORD *)(a1 + 104), (*(_QWORD *)(a1 + 112))++, (__int64 *)v14);
            if ( v8 >= 0 )
              v8 = sub_180303DE8(a1, v14, &v32, a1 + 24);
          }
        }
        v14 += 10;
        v13 = ++v27;
      }
      while ( v8 >= 0 );
      v12 = (__int64 *)pv;
      v4 = a2;
    }
    if ( v12 )
    {
      if ( v11 )
      {
        v21 = v12;
        do
        {
          sub_180302EB0(v21);
          v21 += 10;
          --v11;
        }
        while ( v11 );
        v4 = a2;
      }
      CoTaskMemFree(v12);
    }
    if ( v8 >= 0 )
    {
      if ( v4 > 1 )
        *(_DWORD *)(a1 + 24) = 5;
      *(_BYTE *)(a1 + 168) = 0;
      if ( sub_180113F18(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             (const WCHAR *)L"ShowSyncUninstallCheckbox",
             &v37) < 0 )
      {
        if ( !(unsigned __int8)sub_180552EFC() )
        {
LABEL_38:
          v8 = 0;
          goto LABEL_39;
        }
        v22 = sub_180552C70();
      }
      else
      {
        v22 = (_DWORD)v37 != 0;
      }
      *(_BYTE *)(a1 + 168) = v22;
      goto LABEL_38;
    }
  }
LABEL_39:
  v23 = v32;
  if ( v32 )
  {
    v24 = v33;
    if ( v33 )
    {
      v25 = (__int64 *)v32;
      do
      {
        sub_180302EB0(v25);
        v25 += 10;
        --v24;
      }
      while ( v24 );
    }
    CoTaskMemFree(v23);
  }
  return (unsigned int)v8;
}
