/*
 * XREFs of ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18033E2A8
 * Callers:
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x18033F854 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D5BB4 (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsVarTypeValid@@YAHG@Z @ 0x18033DC28 (-IsVarTypeValid@@YAHG@Z.c)
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x18033F654 (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 */

__int64 __fastcall SHGetPropertyStoreFromPropertyParsingName(unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v4; // ebx
  int inited; // esi
  int v6; // edi
  wchar_t *v7; // r12
  unsigned __int16 v8; // r15
  int v9; // r13d
  int NextToken; // eax
  wchar_t *v11; // rdi
  unsigned __int16 v12; // ax
  int v13; // r14d
  unsigned __int16 *v14; // rcx
  wchar_t *v15; // rax
  int v17; // [rsp+30h] [rbp-39h] BYREF
  wchar_t *String; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-29h] BYREF
  void **v20; // [rsp+48h] [rbp-21h]
  const struct _GUID *v21; // [rsp+50h] [rbp-19h]
  wchar_t *EndPtr; // [rsp+58h] [rbp-11h] BYREF
  void *ppv; // [rsp+60h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-1h] BYREF

  v20 = a3;
  v4 = 0;
  v21 = a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
  inited = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( inited < 0 )
  {
LABEL_49:
    v4 = inited;
    goto LABEL_50;
  }
  v6 = 0;
  v19 = a1;
  v7 = 0LL;
  v8 = 31;
  v9 = 0;
  while ( 1 )
  {
    String = 0LL;
    NextToken = _GetNextToken(a1, v9, (enum PARSE_TOKEN_TYPE *)&v17, &String, (const unsigned __int16 **)&v19);
    inited = NextToken;
    if ( !NextToken )
    {
      if ( v6 )
      {
        switch ( v6 )
        {
          case 1:
            if ( v17 == 1 )
            {
              v6 = 2;
              goto LABEL_40;
            }
            if ( v17 == 2 )
            {
              v6 = 4;
              v8 = 31;
              goto LABEL_40;
            }
            break;
          case 2:
            if ( !v17 )
            {
              EndPtr = 0LL;
              v11 = String;
              v12 = wcstol(String, &EndPtr, 16);
              v8 = v12;
              if ( EndPtr == v11 || !(unsigned int)IsVarTypeValid(v12) )
                inited = -2147024809;
              v6 = 3;
              goto LABEL_40;
            }
            break;
          case 3:
            if ( v17 == 2 )
            {
              v6 = 4;
              goto LABEL_40;
            }
            break;
          case 4:
            v13 = v17;
            if ( v17 == 2 )
            {
              v9 = 1;
              goto LABEL_40;
            }
            if ( !v17 || v17 == 3 )
            {
              if ( v8 == 31 || v8 == 8 )
              {
                v15 = (wchar_t *)&pszPath;
                pvar.vt = 31;
                if ( String )
                  v15 = String;
                pvar.hVal.QuadPart = (LONGLONG)v15;
                inited = (*(__int64 (__fastcall **)(void *, wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
                           ppv,
                           v7,
                           &pvar);
              }
              else
              {
                v14 = (unsigned __int16 *)&pszPath;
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
              v7 = 0LL;
              v6 = v13 == 0 ? 5 : 0;
              goto LABEL_40;
            }
            break;
          default:
            if ( v6 == 5 && v17 == 3 )
            {
              v6 = 0;
              goto LABEL_40;
            }
            break;
        }
      }
      else if ( !v17 )
      {
        v7 = String;
        v6 = 1;
        String = 0LL;
LABEL_40:
        LocalFree(String);
        goto LABEL_45;
      }
      inited = -2147024809;
      goto LABEL_40;
    }
    if ( NextToken == 1 )
      break;
LABEL_45:
    if ( inited )
      goto LABEL_47;
    a1 = v19;
  }
  if ( v6 && v6 != 5 )
  {
    inited = -2147024809;
    goto LABEL_45;
  }
LABEL_47:
  LocalFree(v7);
  if ( inited < 0 )
    goto LABEL_49;
  inited = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, v21, v20);
  if ( inited < 0 )
    goto LABEL_49;
LABEL_50:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
  return v4;
}
