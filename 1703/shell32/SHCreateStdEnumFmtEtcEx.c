/*
 * XREFs of SHCreateStdEnumFmtEtcEx @ 0x18019BB30
 * Callers:
 *     ?EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x1801FF5E0 (-EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHCreateStdEnumFmtEtc @ 0x18019BA70 (SHCreateStdEnumFmtEtc.c)
 */

__int64 __fastcall SHCreateStdEnumFmtEtcEx(size_t Count, FORMATETC *a2, __int64 a3, IEnumFORMATETC **a4)
{
  FORMATETC *v4; // rdi
  unsigned int v5; // r14d
  UINT v6; // ebp
  IEnumFORMATETC **v7; // rsi
  FORMATETC *v8; // r13
  HRESULT v9; // ebx
  unsigned int v10; // r15d
  _DWORD *v11; // r12
  UINT i; // esi
  __int64 v13; // rax
  FORMATETC *v14; // rcx
  _DWORD *v15; // rdx
  unsigned int v16; // eax
  unsigned __int64 v17; // rax
  FORMATETC *v18; // rax
  LPVOID *p_ptd; // r13
  __int64 v20; // r14
  FORMATETC *v21; // r12
  FORMATETC *v22; // rcx
  __int64 v23; // r8
  _DWORD *v24; // rdx
  __int64 v25; // rax
  unsigned int v27; // [rsp+30h] [rbp-A8h]
  _DWORD *v28; // [rsp+38h] [rbp-A0h]
  __int64 v31; // [rsp+50h] [rbp-88h] BYREF
  __int16 v32; // [rsp+58h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-78h]
  char v34[8]; // [rsp+78h] [rbp-60h] BYREF

  v4 = 0LL;
  v5 = Count;
  v6 = 0;
  v7 = a4;
  v27 = Count;
  v8 = a2;
  if ( a3 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, 1LL, &v31);
    if ( v9 < 0 )
      goto LABEL_36;
    v10 = v5;
    v11 = calloc(v5, 4uLL);
    v28 = v11;
    v9 = v11 == 0LL ? 0x8007000E : 0;
    if ( v11 )
    {
      for ( i = 0; ; ++i )
      {
        v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, char *))(*(_QWORD *)v31 + 24LL))(
                v31,
                1LL,
                &v32,
                v34);
        if ( (_DWORD)v13 )
          break;
        if ( v5 )
        {
          v14 = v8;
          v15 = v11;
          while ( *v15 || v14->cfFormat != v32 )
          {
            v13 = (unsigned int)(v13 + 1);
            ++v15;
            ++v14;
            if ( (unsigned int)v13 >= v5 )
              goto LABEL_13;
          }
          v11[v13] = 1;
          --v10;
        }
LABEL_13:
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 40LL))(v31);
      v16 = i + v10;
      v6 = -1;
      if ( i + v10 >= v10 )
        v6 = i + v10;
      v9 = v16 < v10 ? 0x80070216 : 0;
      if ( v16 >= v10 )
      {
        v17 = 32LL * v6;
        if ( v17 > 0xFFFFFFFF )
        {
          v9 = -2147024362;
        }
        else
        {
          v9 = 0;
          v18 = (FORMATETC *)LocalAlloc(0x40u, (unsigned int)v17);
          v4 = v18;
          if ( v18 )
          {
            if ( i )
            {
              p_ptd = (LPVOID *)&v18->ptd;
              v20 = i;
              v21 = v18;
              do
              {
                (*(void (__fastcall **)(__int64, __int64, FORMATETC *, char *))(*(_QWORD *)v31 + 24LL))(
                  v31,
                  1LL,
                  v21,
                  v34);
                CoTaskMemFree(*p_ptd);
                *p_ptd = 0LL;
                ++v21;
                p_ptd += 4;
                --v20;
              }
              while ( v20 );
              v5 = v27;
              v11 = v28;
              v8 = a2;
            }
            if ( v10 && v5 )
            {
              v22 = v8;
              v23 = v5;
              v24 = v11;
              do
              {
                if ( !*v24 && i <= v6 )
                {
                  v25 = i++;
                  *(_OWORD *)&v4[v25].cfFormat = *(_OWORD *)&v22->cfFormat;
                  *(_OWORD *)&v4[v25].dwAspect = *(_OWORD *)&v22->dwAspect;
                }
                ++v24;
                ++v22;
                --v23;
              }
              while ( v23 );
            }
          }
          else
          {
            v9 = -2147024882;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      free(v11);
      v7 = a4;
    }
  }
  else
  {
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
  {
LABEL_40:
    v9 = SHCreateStdEnumFmtEtc(v6, v4, v7);
    if ( v4 != v8 )
      LocalFree(v4);
    return (unsigned int)v9;
  }
LABEL_36:
  if ( v9 != -2147024882 && v9 != -2147024362 )
  {
    v9 = 0;
    v4 = v8;
    v6 = v5;
  }
  if ( v9 >= 0 )
    goto LABEL_40;
  return (unsigned int)v9;
}
