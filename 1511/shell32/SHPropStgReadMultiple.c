/*
 * XREFs of SHPropStgReadMultiple @ 0x1804EBE40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?PropStgReadCP@@YAJPEAUIPropertyStorage@@PEAI@Z @ 0x1804EBA6C (-PropStgReadCP@@YAJPEAUIPropertyStorage@@PEAI@Z.c)
 *     _LegacyPropertiesToUnicode @ 0x1804EC420 (_LegacyPropertiesToUnicode.c)
 */

HRESULT __stdcall SHPropStgReadMultiple(
        IPropertyStorage *pps,
        UINT uCodePage,
        ULONG cpspec,
        const PROPSPEC rgpspec[],
        PROPVARIANT rgvar[])
{
  PROPVARIANT *v5; // rsi
  __int64 v7; // rbp
  UINT v8; // r14d
  int v10; // eax
  HRESULT v11; // edi
  __int64 v12; // r14
  __int64 v13; // rbx
  unsigned int v15[4]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v16[64]; // [rsp+40h] [rbp-88h] BYREF

  v5 = rgvar;
  v7 = cpspec;
  v8 = uCodePage;
  v15[0] = uCodePage;
  if ( cpspec )
    memset_0(rgvar, 0, 24LL * cpspec);
  v10 = ((__int64 (__fastcall *)(IPropertyStorage *, _QWORD, const PROPSPEC *__attribute__((__org_arrdim(0,0))), PROPVARIANT *__attribute__((__org_arrdim(0,0)))))pps->lpVtbl[1].QueryInterface)(
          pps,
          (unsigned int)v7,
          rgpspec,
          rgvar);
  v11 = v10;
  if ( !v10 )
  {
    if ( !v8 )
    {
      if ( (int)PropStgReadCP(pps, v15) < 0 )
      {
LABEL_9:
        v12 = 0LL;
        if ( v11 < 0 )
          goto LABEL_15;
        do
        {
          if ( (unsigned int)v12 >= (unsigned int)v7 )
            break;
          if ( !(unsigned int)IsPropVariantValid(&rgvar[v12]) )
            v11 = -2147467259;
          v12 = (unsigned int)(v12 + 1);
        }
        while ( v11 >= 0 );
        if ( v11 < 0 )
        {
LABEL_15:
          if ( (_DWORD)v7 )
          {
            v13 = v7;
            do
            {
              PropVariantClear(v5++);
              --v13;
            }
            while ( v13 );
          }
        }
        return v11;
      }
      v8 = v15[0];
    }
    if ( ((int (__fastcall *)(IPropertyStorage *, _BYTE *))pps->lpVtbl[4].Release)(pps, v16) >= 0 )
      v11 = LegacyPropertiesToUnicode(v16, v8, (unsigned int)v7, rgpspec, rgvar);
    goto LABEL_9;
  }
  if ( v10 >= 0 )
    return -2147467259;
  return v11;
}
