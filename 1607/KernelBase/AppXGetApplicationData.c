/*
 * XREFs of AppXGetApplicationData @ 0x1800BAAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180020C74 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180021984 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x1800228AC (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800BD044 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 */

__int64 __fastcall AppXGetApplicationData(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        unsigned __int16 **a7,
        unsigned int *a8)
{
  unsigned int v8; // esi
  PVOID *v9; // rbx
  unsigned __int16 *v11; // rdi
  _QWORD *v12; // r12
  _QWORD *v13; // r13
  int v14; // eax
  int v15; // r14d
  __int64 v16; // rdx
  int v17; // eax
  int ApplicationData; // eax
  unsigned __int16 **v19; // rcx
  PVOID P; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int16 *v22; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v23[16]; // [rsp+68h] [rbp-59h] BYREF
  _BYTE v24[16]; // [rsp+78h] [rbp-49h] BYREF
  char v25[8]; // [rsp+88h] [rbp-39h] BYREF
  __int64 v26; // [rsp+90h] [rbp-31h]
  int v27; // [rsp+98h] [rbp-29h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-21h]
  char v29[8]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-11h]
  char v31[8]; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+3Fh]
  unsigned int v34; // [rsp+108h] [rbp+47h] BYREF
  _QWORD *v35; // [rsp+118h] [rbp+57h]
  _QWORD *v36; // [rsp+120h] [rbp+5Fh]

  v36 = a4;
  v35 = a3;
  v8 = 0;
  v22 = 0LL;
  v9 = 0LL;
  P = 0LL;
  v34 = 0;
  v11 = 0LL;
  if ( !a1 || !a2 || !a3 || !a4 || (v12 = a5) == 0LL || (v13 = a6) == 0LL || !a7 || !a8 )
  {
    v15 = -2147024809;
    goto LABEL_20;
  }
  v14 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v24);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 543LL;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v16,
      (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v14);
LABEL_20:
    v8 = v15;
    goto LABEL_21;
  }
  v14 = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)v23);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 544LL;
    goto LABEL_13;
  }
  v17 = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&P);
  v15 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x222,
      (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v17);
    v9 = (PVOID *)P;
    goto LABEL_20;
  }
  v9 = (PVOID *)P;
  ApplicationData = AppXMiniRepository::GetApplicationData(
                      (AppXMiniRepository *)P,
                      (const struct Common::COMMON_STRING *)v24,
                      (const struct Common::COMMON_STRING *)v23,
                      (struct Common::COMMON_STRING *)v25,
                      (struct Common::COMMON_STRING *)&v27,
                      (struct Common::COMMON_STRING *)v29,
                      (struct Common::COMMON_STRING *)v31,
                      &v22,
                      &v34);
  v15 = ApplicationData;
  if ( ApplicationData < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22B,
      (__int64)"base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)ApplicationData);
    v11 = v22;
    goto LABEL_20;
  }
  *v35 = v26;
  *v36 = v28;
  v19 = a7;
  *v12 = v30;
  *v13 = v32;
  *v19 = v22;
  *a8 = v34;
LABEL_21:
  Common::GlobalHeap::Free(v11);
  Common::AutoPtrDeallocate<AppXMiniRepository>(v9);
  return v8;
}
