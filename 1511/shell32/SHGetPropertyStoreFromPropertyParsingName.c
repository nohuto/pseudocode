/*
 * XREFs of SHGetPropertyStoreFromPropertyParsingName @ 0x180511904
 * Callers:
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x180300BA0 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180332604 (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsVarTypeValid@@YAHG@Z @ 0x180510FDC (-IsVarTypeValid@@YAHG@Z.c)
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1805112BC (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 */

__int64 __fastcall SHGetPropertyStoreFromPropertyParsingName(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  int inited; // r14d
  int v6; // ebx
  wchar_t *v7; // r13
  unsigned __int16 v8; // r12
  int v9; // r15d
  int NextToken; // eax
  wchar_t *v11; // rbx
  unsigned __int16 v12; // ax
  int v13; // r15d
  WCHAR *v14; // rcx
  wchar_t *v15; // rax
  __int64 v16; // rax
  bool v17; // cf
  int v19; // [rsp+30h] [rbp-40h]
  wchar_t *String; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *EndPtr; // [rsp+48h] [rbp-28h] BYREF
  BOOL v23[2]; // [rsp+50h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-18h] BYREF
  int v27; // [rsp+C8h] [rbp+58h] BYREF

  v4 = 0;
  inited = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( inited < 0 )
    return (unsigned int)inited;
  v6 = 0;
  *(_QWORD *)v23 = a1;
  v7 = 0LL;
  v19 = 0;
  v8 = 31;
  v9 = 0;
  while ( 1 )
  {
    String = 0LL;
    NextToken = _GetNextToken(a1, v9, (enum PARSE_TOKEN_TYPE *)&v27, &String, (const unsigned __int16 **)v23);
    inited = NextToken;
    if ( !NextToken )
    {
      if ( v6 )
      {
        switch ( v6 )
        {
          case 1:
            if ( v27 == 1 )
            {
              v6 = 2;
              goto LABEL_41;
            }
            if ( v27 == 2 )
            {
              v6 = 4;
              v8 = 31;
              goto LABEL_41;
            }
            break;
          case 2:
            if ( !v27 )
            {
              EndPtr = 0LL;
              v11 = String;
              v12 = wcstol(String, &EndPtr, 16);
              v8 = v12;
              if ( EndPtr == v11 || !(unsigned int)IsVarTypeValid(v12) )
                inited = -2147024809;
              v6 = 3;
              goto LABEL_41;
            }
            break;
          case 3:
            if ( v27 == 2 )
            {
              v6 = 4;
              goto LABEL_41;
            }
            break;
          case 4:
            v13 = v27;
            if ( v27 == 2 )
            {
              v9 = 1;
              v19 = 1;
              goto LABEL_41;
            }
            if ( !v27 || v27 == 3 )
            {
              if ( v8 == 31 || v8 == 8 )
              {
                v15 = (wchar_t *)&pvParam;
                pvar.vt = 31;
                if ( String )
                  v15 = String;
                *(_QWORD *)&pvar.decVal.scale = 0LL;
                *((_WORD *)&pvar.decVal + 8) = 0;
                pvar.hVal.QuadPart = (LONGLONG)v15;
                v16 = *(_QWORD *)ppv;
                *(_DWORD *)((char *)&pvar.decVal + 18) = 0;
                *((_WORD *)&pvar.decVal + 11) = 0;
                inited = (*(__int64 (__fastcall **)(void *, wchar_t *, PROPVARIANT *))(v16 + 32))(ppv, v7, &pvar);
              }
              else
              {
                v14 = (WCHAR *)&pvParam;
                if ( String )
                  v14 = String;
                inited = InitPropVariantFromStringEx(v14, v8, &pvar);
                if ( inited >= 0 )
                {
                  inited = (*(__int64 (__fastcall **)(void *, wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
                             ppv,
                             v7,
                             &pvar);
                  PropVariantClear(&pvar);
                }
              }
              LocalFree(v7);
              v17 = v13 != 0;
              v7 = 0LL;
              v9 = v19;
              v6 = v17 ? 0 : 5;
              goto LABEL_41;
            }
            v9 = v19;
            break;
          default:
            if ( v6 == 5 && v27 == 3 )
            {
              v6 = 0;
              goto LABEL_41;
            }
            break;
        }
      }
      else if ( !v27 )
      {
        v7 = String;
        v6 = 1;
        String = 0LL;
LABEL_41:
        LocalFree(String);
        goto LABEL_46;
      }
      inited = -2147024809;
      goto LABEL_41;
    }
    if ( NextToken == 1 )
      break;
LABEL_46:
    if ( inited )
      goto LABEL_48;
    a1 = *(unsigned __int16 **)v23;
  }
  if ( v6 && v6 != 5 )
  {
    inited = -2147024809;
    goto LABEL_46;
  }
LABEL_48:
  LocalFree(v7);
  if ( inited >= 0 )
    inited = (**(__int64 (__fastcall ***)(void *, __int64, __int64))ppv)(ppv, a2, a3);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( inited < 0 )
    return (unsigned int)inited;
  return v4;
}
