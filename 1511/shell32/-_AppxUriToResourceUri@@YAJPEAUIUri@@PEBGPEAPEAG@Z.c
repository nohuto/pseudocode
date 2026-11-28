/*
 * XREFs of ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x1805309D0
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180531014 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E0988 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

__int64 __fastcall _AppxUriToResourceUri(struct IUri *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  int v5; // esi
  void *v6; // rcx
  __int64 v7; // rbx
  void *v8; // r14
  __int64 v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  BOOL v13[2]; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IUri *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_e982ce48_0b96_440c_bc37_0c869b27a29e,
         &v12);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, 0LL, 0LL, &v15);
    if ( v5 < 0 )
    {
LABEL_27:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      return (unsigned int)v5;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v15 + 176LL))(v15, L"ms-resource");
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v15 + 136LL))(v15, a2);
      if ( v5 < 0 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
          goto LABEL_26;
        v10 = 17;
        goto LABEL_25;
      }
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *, BOOL *))(*(_QWORD *)v15 + 88LL))(v15, &v14, v13);
      if ( v5 >= 0 )
      {
        v7 = v14;
        v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1u, v14 + 6LL, &pv);
        if ( v5 >= 0 )
        {
          v8 = pv;
          v5 = StringCchPrintfW((unsigned __int16 *)pv, v7 + 6, L"%s%s", L"Files", *(_QWORD *)v13);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v15 + 152LL))(v15, v8);
            if ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v15 + 24LL))(
                     v15,
                     0LL,
                     0LL,
                     &pv);
              if ( v5 < 0 )
              {
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
                {
                  WPP_SF_d(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0xFu,
                    (__int64)&WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
                    v5);
                }
              }
              else
              {
                v5 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 **))(*(_QWORD *)pv + 56LL))(pv, a3);
                if ( v5 < 0
                  && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
                {
                  WPP_SF_d(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0xEu,
                    (__int64)&WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
                    v5);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
              }
            }
          }
          CoTaskMemFree(v8);
        }
        goto LABEL_26;
      }
      v9 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      {
        v10 = 16;
LABEL_25:
        WPP_SF_d(*(_QWORD *)(v9 + 16), v10, (__int64)&WPP_4da699405349b424826c0d3336c2f45f_Traceguids, v5);
      }
    }
LABEL_26:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    goto LABEL_27;
  }
  return (unsigned int)v5;
}
