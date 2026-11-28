/*
 * XREFs of sub_1804CB730 @ 0x1804CB730
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_18038E6B4 @ 0x18038E6B4 (sub_18038E6B4.c)
 *     sub_1804CCDB0 @ 0x1804CCDB0 (sub_1804CCDB0.c)
 *     sub_1804CD5A4 @ 0x1804CD5A4 (sub_1804CD5A4.c)
 *     sub_1804CDE0C @ 0x1804CDE0C (sub_1804CDE0C.c)
 *     sub_1804CDECC @ 0x1804CDECC (sub_1804CDECC.c)
 *     sub_1804CE090 @ 0x1804CE090 (sub_1804CE090.c)
 *     sub_1804CE4DC @ 0x1804CE4DC (sub_1804CE4DC.c)
 *     sub_1804CF1F4 @ 0x1804CF1F4 (sub_1804CF1F4.c)
 */

__int64 __fastcall sub_1804CB730(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r14
  int v4; // esi
  unsigned int v5; // ecx
  unsigned int v6; // r12d
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  PVOID *v10; // rcx
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-A9h]
  __int64 v14; // [rsp+28h] [rbp-A1h]
  __int64 v15; // [rsp+50h] [rbp-79h] BYREF
  __int64 v16; // [rsp+58h] [rbp-71h] BYREF
  __int64 v17; // [rsp+60h] [rbp-69h] BYREF
  __int64 v18; // [rsp+68h] [rbp-61h]
  __int64 v19; // [rsp+70h] [rbp-59h]
  __int64 v20; // [rsp+78h] [rbp-51h] BYREF
  __int64 v21; // [rsp+80h] [rbp-49h] BYREF
  __int64 v22; // [rsp+88h] [rbp-41h]
  __int64 v23; // [rsp+90h] [rbp-39h]
  __int64 v24; // [rsp+98h] [rbp-31h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-29h]
  __int64 v26; // [rsp+A8h] [rbp-21h]
  char v27[8]; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-11h] BYREF
  _QWORD Parameter[12]; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v30; // [rsp+130h] [rbp+67h] BYREF
  _QWORD *v31; // [rsp+138h] [rbp+6Fh]
  unsigned int v32; // [rsp+140h] [rbp+77h] BYREF
  LPVOID pv; // [rsp+148h] [rbp+7Fh] BYREF

  v31 = a2;
  *a2 = 0LL;
  v3 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v16 = 0LL;
  sub_180008184(&v16);
  v4 = sub_1804CDE0C(a1 - 24, &v16);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v16 + 56LL))(v16, &v32, &pv);
    if ( v4 >= 0 )
    {
      v5 = v32;
      v6 = 0;
      if ( v32 )
      {
        while ( !*((_QWORD *)pv + v6) )
        {
LABEL_39:
          if ( ++v6 >= v5 )
          {
            v3 = v21;
            goto LABEL_41;
          }
        }
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        sub_1800C57DC((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pv + v6) + 48LL))(*((_QWORD *)pv + v6), &v17);
        if ( v4 < 0 )
        {
LABEL_38:
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v6) + 16LL))(*((_QWORD *)pv + v6));
          sub_1800C57DC((__int64)&v17);
          v5 = v32;
          goto LABEL_39;
        }
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        sub_1800C57DC((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pv + v6) + 32LL))(*((_QWORD *)pv + v6), &v24);
        if ( v4 < 0
          || (v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)pv + v6) + 56LL))(
                     *((_QWORD *)pv + v6),
                     v27),
              v4 < 0) )
        {
LABEL_37:
          sub_1800C57DC((__int64)&v24);
          goto LABEL_38;
        }
        v15 = 0LL;
        sub_180008184(&v15);
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pv + v6) + 80LL))(*((_QWORD *)pv + v6), &v15);
        if ( v4 < 0 || !v15 )
        {
LABEL_36:
          sub_180008184(&v15);
          goto LABEL_37;
        }
        v20 = 0LL;
        sub_180008184(&v20);
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pv + v6) + 88LL))(*((_QWORD *)pv + v6), &v20);
        if ( v4 < 0 )
        {
LABEL_35:
          sub_180008184(&v20);
          goto LABEL_36;
        }
        sub_18013F7D8(Parameter);
        v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 32LL))(v15, &v30);
        v4 = v7;
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 108) & 2) != 0
          && *((_BYTE *)RequestContext + 105) >= 4u )
        {
          sub_1804CF1F4(*((_QWORD *)RequestContext + 12), v30, v17, v24, v27[0], v7);
        }
        if ( v4 < 0 )
        {
LABEL_34:
          sub_18013F888((__int64)Parameter);
          goto LABEL_35;
        }
        if ( *(_QWORD *)v27 == *(_QWORD *)(a1 + 88) )
        {
          v4 = sub_1804CDECC(a1 - 24, v15, &v30);
          if ( v4 < 0 )
            goto LABEL_27;
          LOBYTE(v8) = 1;
          v4 = sub_1804CE090(a1 - 24, v15, v8);
          if ( v4 < 0 )
            goto LABEL_27;
          if ( v30 <= 1 )
            v4 = sub_1800C58B0((__int64)&v21, v17, 0xFFFFFFFFFFFFFFFFuLL);
          if ( v4 < 0 )
            goto LABEL_27;
          v28 = 0LL;
          if ( (int)sub_1804CD5A4(a1 - 24, v17, &v28) >= 0 )
            goto LABEL_27;
          v9 = sub_1804CCDB0(a1 - 24, v17);
          v4 = v9;
          v10 = (PVOID *)RequestContext;
          if ( RequestContext != &RequestContext )
          {
            if ( (*((_BYTE *)RequestContext + 108) & 2) == 0 || *((_BYTE *)RequestContext + 105) < 4u )
            {
LABEL_28:
              if ( v10 != &RequestContext && (*((_BYTE *)v10 + 108) & 2) != 0 && *((_BYTE *)v10 + 105) >= 4u )
                sub_1801F0E00((__int64)v10[12], 0xEu, (__int64)&stru_1806D2678, *(const wchar_t **)(a1 + 112));
              goto LABEL_32;
            }
            LODWORD(v14) = v9;
            LODWORD(v13) = v30;
            sub_18038E6B4(*((_QWORD *)RequestContext + 12), 0xDu, &stru_1806D2678, (const wchar_t *)v17, v13, v14);
LABEL_27:
            v10 = (PVOID *)RequestContext;
            goto LABEL_28;
          }
        }
LABEL_32:
        if ( v4 >= 0 )
          v4 = sub_1804CE4DC(a1 - 24, v17, v24, v30, 0);
        goto LABEL_34;
      }
LABEL_41:
      CoTaskMemFree(pv);
      if ( v4 >= 0 )
      {
        if ( !v3 )
        {
          v11 = sub_1800C58B0((__int64)&v21, (__int64)L"Local", 0xFFFFFFFFFFFFFFFFuLL);
          v3 = v21;
          v4 = v11;
        }
        if ( v4 >= 0 && v3 )
        {
          v21 = 0LL;
          v23 = 0LL;
          v22 = 0LL;
          *v31 = v3;
        }
      }
    }
  }
  sub_180008184(&v16);
  sub_1800C57DC((__int64)&v21);
  return (unsigned int)v4;
}
