/*
 * XREFs of SHCreateStdEnumFmtEtcEx @ 0x18022226C
 * Callers:
 *     ?EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x1802537E0 (-EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateStdEnumFmtEtc @ 0x1802221C0 (SHCreateStdEnumFmtEtc.c)
 */

__int64 __fastcall SHCreateStdEnumFmtEtcEx(size_t Count, FORMATETC *a2, __int64 a3, IEnumFORMATETC **a4)
{
  FORMATETC *v4; // rbp
  unsigned int v5; // r12d
  UINT v6; // r14d
  IEnumFORMATETC **v7; // r13
  FORMATETC *v8; // r15
  HRESULT v9; // esi
  unsigned int v10; // r13d
  UINT i; // r15d
  __int64 v12; // rax
  FORMATETC *v13; // rcx
  _DWORD *v14; // rdx
  unsigned __int64 v15; // rax
  FORMATETC *v16; // rax
  LPVOID *p_ptd; // r12
  __int64 v18; // r14
  FORMATETC *v19; // rsi
  void *v20; // r13
  FORMATETC *v21; // rcx
  _DWORD *v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  _DWORD *Block; // [rsp+20h] [rbp-A8h]
  unsigned int v28; // [rsp+38h] [rbp-90h]
  __int64 v30; // [rsp+48h] [rbp-80h] BYREF
  __int16 v31; // [rsp+50h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-70h]
  char v33[8]; // [rsp+70h] [rbp-58h] BYREF

  v4 = 0LL;
  v5 = Count;
  v6 = 0;
  v7 = a4;
  v28 = Count;
  v8 = a2;
  if ( a3 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, 1LL, &v30);
    if ( v9 < 0 )
      goto LABEL_37;
    v10 = v5;
    Block = calloc(v5, 4uLL);
    if ( !Block )
      return (unsigned int)-2147024882;
    for ( i = 0; ; ++i )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, char *))(*(_QWORD *)v30 + 24LL))(
              v30,
              1LL,
              &v31,
              v33);
      if ( (_DWORD)v12 )
        break;
      if ( v5 )
      {
        v13 = a2;
        v14 = Block;
        while ( *v14 || v13->cfFormat != v31 )
        {
          v12 = (unsigned int)(v12 + 1);
          ++v14;
          ++v13;
          if ( (unsigned int)v12 >= v5 )
            goto LABEL_14;
        }
        Block[v12] = 1;
        --v10;
      }
LABEL_14:
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 40LL))(v30);
    v6 = i + v10;
    v4 = 0LL;
    if ( i + v10 < v10 )
    {
      v6 = -1;
    }
    else
    {
      v15 = 32LL * v6;
      if ( v15 <= 0xFFFFFFFF )
      {
        v9 = 0;
        v16 = (FORMATETC *)LocalAlloc(0x40u, (unsigned int)v15);
        v4 = v16;
        if ( v16 )
        {
          if ( i )
          {
            p_ptd = (LPVOID *)&v16->ptd;
            v18 = i;
            v19 = v16;
            do
            {
              (*(void (__fastcall **)(__int64, __int64, FORMATETC *, char *))(*(_QWORD *)v30 + 24LL))(
                v30,
                1LL,
                v19,
                v33);
              CoTaskMemFree(*p_ptd);
              *p_ptd = 0LL;
              ++v19;
              p_ptd += 4;
              --v18;
            }
            while ( v18 );
            v9 = 0;
            v6 = i + v10;
            v5 = v28;
          }
          if ( v10 )
          {
            v20 = Block;
            if ( v5 )
            {
              v21 = a2;
              v22 = Block;
              v23 = v5;
              do
              {
                if ( !*v22 && i <= v6 )
                {
                  v24 = i++;
                  *(_OWORD *)&v4[v24].cfFormat = *(_OWORD *)&v21->cfFormat;
                  *(_OWORD *)&v4[v24].dwAspect = *(_OWORD *)&v21->dwAspect;
                }
                ++v22;
                ++v21;
                --v23;
              }
              while ( v23 );
            }
            goto LABEL_34;
          }
        }
        else
        {
          v9 = -2147024882;
        }
LABEL_33:
        v20 = Block;
LABEL_34:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        free(v20);
        v8 = a2;
        v7 = a4;
        goto LABEL_36;
      }
    }
    v9 = -2147024362;
    goto LABEL_33;
  }
  v9 = -2147467259;
LABEL_36:
  if ( v9 >= 0 )
  {
LABEL_41:
    v9 = SHCreateStdEnumFmtEtc(v6, v4, v7);
    if ( v4 != v8 )
      LocalFree(v4);
    return (unsigned int)v9;
  }
LABEL_37:
  if ( v9 != -2147024882 && v9 != -2147024362 )
  {
    v9 = 0;
    v4 = v8;
    v6 = v5;
  }
  if ( v9 >= 0 )
    goto LABEL_41;
  return (unsigned int)v9;
}
