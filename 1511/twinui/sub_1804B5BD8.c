/*
 * XREFs of sub_1804B5BD8 @ 0x1804B5BD8
 * Callers:
 *     sub_1804B6838 @ 0x1804B6838 (sub_1804B6838.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18004DDA8 @ 0x18004DDA8 (sub_18004DDA8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18021A914 @ 0x18021A914 (sub_18021A914.c)
 *     sub_1802CA944 @ 0x1802CA944 (sub_1802CA944.c)
 *     sub_1804B5F58 @ 0x1804B5F58 (sub_1804B5F58.c)
 *     sub_1804B6304 @ 0x1804B6304 (sub_1804B6304.c)
 *     sub_1804B67D8 @ 0x1804B67D8 (sub_1804B67D8.c)
 *     sub_18054C290 @ 0x18054C290 (sub_18054C290.c)
 */

__int64 __fastcall sub_1804B5BD8(__int64 a1, const wchar_t *psz, _QWORD *a3)
{
  int v5; // ebx
  int v6; // edi
  unsigned int v7; // r12d
  HRESULT v8; // r14d
  int v9; // ebx
  int v10; // edi
  int v11; // esi
  int v12; // eax
  int v13; // r9d
  int v14; // ebx
  int v15; // edi
  int v16; // eax
  int v17; // r9d
  int v18; // ebx
  int v19; // edi
  int v20; // eax
  int v21; // r9d
  __int64 v22; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-69h]
  LPVOID *ppva; // [rsp+20h] [rbp-69h]
  __int64 v26; // [rsp+40h] [rbp-49h] BYREF
  __int64 v27; // [rsp+48h] [rbp-41h]
  __int64 v28; // [rsp+50h] [rbp-39h]
  int v29[2]; // [rsp+58h] [rbp-31h] BYREF
  int v30[2]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v31; // [rsp+68h] [rbp-21h]
  __int64 v32; // [rsp+70h] [rbp-19h]
  DWORD dwProcessId[2]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v34; // [rsp+80h] [rbp-9h]
  __int64 v35; // [rsp+88h] [rbp-1h]
  __int64 v36; // [rsp+90h] [rbp+7h] BYREF
  __int64 v37; // [rsp+98h] [rbp+Fh]
  __int64 v38; // [rsp+A0h] [rbp+17h]
  int v39; // [rsp+F8h] [rbp+6Fh]
  LPVOID v40; // [rsp+108h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  v5 = a1;
  v6 = sub_18004C034(a1, 0);
  v39 = sub_1802CA944();
  if ( v6 == 140 || v6 == 150 || v6 == 160 )
  {
    v7 = 56;
  }
  else if ( v6 == 180 || v6 == 225 )
  {
    v7 = 72;
  }
  else
  {
    v7 = 40;
  }
  if ( !psz || !*psz )
    return (unsigned int)-2147221497;
  if ( !wcsicmp(psz, L".Default_Dark_Icon") || !wcsicmp(psz, L".Default_Light_Icon") )
  {
    LOBYTE(v22) = wcsicmp(psz, L".Default_Light_Icon") == 0;
    return (unsigned int)sub_1804B67D8(v22, v7, a3);
  }
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  *(_QWORD *)v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  *(_QWORD *)dwProcessId = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  *(_QWORD *)v29 = 0LL;
  sub_1800C57DC((__int64)dwProcessId);
  v34 = -1LL;
  v35 = -1LL;
  sub_1800C57DC((__int64)v30);
  v31 = -1LL;
  v32 = -1LL;
  sub_180008184((__int64 *)v29);
  sub_1800C57DC((__int64)&v36);
  v37 = -1LL;
  v38 = -1LL;
  v8 = sub_1804B5F58(v5, (int)&v36, (int)v29, (int)v30, (DWORD)dwProcessId);
  if ( v8 >= 0 )
  {
    v40 = 0LL;
    v8 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &v40);
    if ( v8 < 0 )
    {
LABEL_26:
      sub_180008184((__int64 *)&v40);
      goto LABEL_27;
    }
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    if ( sub_18004DDA8((LPCWCH)psz) != (LPCWCH)psz )
    {
      sub_1800C57DC((__int64)&v26);
      v9 = v29[0];
      v27 = -1LL;
      v28 = -1LL;
      LODWORD(ppv) = v39;
      v8 = sub_1804B6304((LPCWSTR)psz, *(LPCWSTR *)dwProcessId, v30[0], (__int64)ppv, v36, v29[0], (__int64)&v26);
      if ( v8 >= 0 )
      {
        v10 = v26;
        v11 = (int)v40;
        v12 = sub_18021A914(v7);
        sub_18054C290(v11, v10, v12, v13, a3);
        if ( *a3 )
        {
LABEL_25:
          sub_1800C57DC((__int64)&v26);
          goto LABEL_26;
        }
        if ( v39 )
        {
          sub_1800C57DC((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          LODWORD(ppva) = 0;
          v8 = sub_1804B6304((LPCWSTR)psz, *(LPCWSTR *)dwProcessId, v30[0], (__int64)ppva, v36, v9, (__int64)&v26);
          if ( v8 >= 0 )
          {
            v14 = v26;
            v15 = (int)v40;
            v16 = sub_18021A914(v7);
            sub_18054C290(v15, v14, v16, v17, a3);
          }
        }
      }
    }
    if ( !*a3 )
    {
      v8 = STORAGE_SHValidateMSUri(psz);
      if ( v8 >= 0 )
      {
        sub_1800C57DC((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        v8 = STORAGE_SHGetPathFromMsUri(psz, *(_QWORD *)v30, &v26);
        if ( v8 >= 0 )
        {
          v18 = v26;
          v19 = (int)v40;
          v20 = sub_18021A914(v7);
          sub_18054C290(v19, v18, v20, v21, a3);
        }
      }
    }
    goto LABEL_25;
  }
LABEL_27:
  sub_180008184((__int64 *)v29);
  sub_1800C57DC((__int64)dwProcessId);
  sub_1800C57DC((__int64)v30);
  sub_1800C57DC((__int64)&v36);
  return (unsigned int)v8;
}
