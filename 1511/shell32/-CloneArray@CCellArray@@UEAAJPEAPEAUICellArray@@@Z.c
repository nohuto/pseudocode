/*
 * XREFs of ?CloneArray@CCellArray@@UEAAJPEAPEAUICellArray@@@Z @ 0x1805CD830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCCellArray@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCellArray@@@Z @ 0x1805CD4BC (--$MakeAndInitialize@VCCellArray@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCellArray@@@Z.c)
 *     ?_GetCellValueNoIgnore@CCellArray@@AEBA?BU_GUID@@HH@Z @ 0x1805CDDA0 (-_GetCellValueNoIgnore@CCellArray@@AEBA-BU_GUID@@HH@Z.c)
 */

__int64 __fastcall CCellArray::CloneArray(CCellArray *this, struct ICellArray **a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  _OWORD *v7; // rax
  CCellArray *v8; // rbx
  int v9; // r9d
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rsi
  int v13; // edi
  __int64 v14; // r15
  struct _GUID *CellValueNoIgnore; // rax
  __int64 v16; // rcx
  CCellArray *v18; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v19; // [rsp+28h] [rbp-28h] BYREF
  int v20[4]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v18 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CCellArray,CCellArray>(&v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = (_OWORD *)(*(__int64 (__fastcall **)(CCellArray *))(*(_QWORD *)this + 40LL))(this);
    v8 = v18;
    *(_OWORD *)v20 = *v7;
    v4 = (*(__int64 (__fastcall **)(CCellArray *, int *))(*(_QWORD *)v18 + 80LL))(v18, v20);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v9 = v20[1];
      v10 = v20[3];
      if ( v20[1] < v20[3] )
      {
        v11 = v20[2];
        v12 = v20[1];
        v13 = v20[0];
        do
        {
          if ( v13 < v11 )
          {
            v14 = v13;
            do
            {
              CellValueNoIgnore = CCellArray::_GetCellValueNoIgnore(this, &v19, v13++, v9);
              v16 = v14 + (*((int *)v8 + 6) - (__int64)*((int *)v8 + 4)) * (v12 + *((int *)v8 + 13));
              ++v14;
              *(struct _GUID *)(*((_QWORD *)v8 + 4) + 16 * (v16 + *((int *)v8 + 12))) = *CellValueNoIgnore;
              v11 = v20[2];
            }
            while ( v13 < v20[2] );
            v10 = v20[3];
            v13 = v20[0];
          }
          ++v9;
          ++v12;
        }
        while ( v9 < v10 );
      }
      v4 = (**(__int64 (__fastcall ***)(CCellArray *, GUID *, struct ICellArray **))v8)(
             v8,
             &GUID_92a95f12_bd8c_4327_93f9_898f0bb01d61,
             a2);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v5 = 0;
        goto LABEL_16;
      }
      v6 = 46LL;
    }
    else
    {
      v6 = 36LL;
    }
  }
  else
  {
    v6 = 33LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarray.cpp",
    (const char *)(unsigned int)v4);
LABEL_16:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
  return v5;
}
