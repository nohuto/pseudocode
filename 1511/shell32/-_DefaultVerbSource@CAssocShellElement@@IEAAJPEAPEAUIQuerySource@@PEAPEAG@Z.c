/*
 * XREFs of ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x180033DEC
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180033CC0 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z @ 0x180034080 (-_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellElement::_DefaultVerbSource(
        CAssocShellElement *this,
        struct IQuerySource **a2,
        unsigned __int16 **a3)
{
  int v3; // r12d
  HRESULT v7; // esi
  CAssocShellElement *v8; // rcx
  CAssocShellElement *v10; // rcx
  struct IQuerySource *v11; // rdi
  int v12; // eax
  LPWSTR v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  struct IQuerySource *v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v19[8]; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**((_QWORD **)this + 3) + 56LL))(
         *((_QWORD *)this + 3),
         0LL,
         L"NoStaticDefaultVerb") >= 0 )
  {
    return (unsigned int)-2147024894;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, __int64 *))(**((_QWORD **)this + 3) + 80LL))(
           *((_QWORD *)this + 3),
           L"shell",
           &v15);
    if ( v7 < 0 )
      goto LABEL_30;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v15 + 32LL))(
           v15,
           0LL,
           0LL,
           a3);
    if ( v7 >= 0 )
      v3 = 1;
    else
      v7 = SHStrDupW(L"open", a3);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IQuerySource **))(*(_QWORD *)v15 + 80LL))(v15, *a3, a2);
      if ( v7 < 0 )
        goto LABEL_12;
      if ( CAssocShellElement::_IsNeverDefault(v8, *a2) )
      {
        v7 = -2147024894;
        SafeRelease<IUpdatableItemSet>((__int64 *)a2);
      }
      if ( v7 < 0 )
      {
LABEL_12:
        if ( v3 )
        {
          v12 = StrCSpnW(*a3, L" ,");
          v13 = *a3;
          v14 = -1LL;
          do
            ++v14;
          while ( v13[v14] );
          if ( v12 != (_DWORD)v14 )
          {
            v13[v12] = 0;
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IQuerySource **))(*(_QWORD *)v15 + 80LL))(
                   v15,
                   *a3,
                   a2);
          }
        }
        else if ( (*(unsigned __int8 (__fastcall **)(CAssocShellElement *))(*(_QWORD *)this + 80LL))(this)
               && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 72LL))(v15, &v18) >= 0 )
        {
          CoTaskMemFree(*a3);
          *a3 = 0LL;
          while ( v7 < 0
               && !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v18 + 24LL))(
                     v18,
                     1LL,
                     &pv,
                     v19) )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID, struct IQuerySource **))(*(_QWORD *)v15 + 80LL))(v15, pv, &v17) >= 0 )
            {
              if ( !CAssocShellElement::_IsNeverDefault(v10, v17) )
              {
                v11 = v17;
                v7 = 0;
                *a2 = v17;
                (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v11 + 8LL))(v11);
                *a3 = (unsigned __int16 *)pv;
                pv = 0LL;
              }
              (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v17 + 16LL))(v17);
            }
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v7 < 0 )
    {
LABEL_30:
      CoTaskMemFree(*a3);
      *a3 = 0LL;
    }
  }
  return (unsigned int)v7;
}
