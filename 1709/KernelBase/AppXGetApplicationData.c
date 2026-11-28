/*
 * XREFs of AppXGetApplicationData @ 0x1800D2970
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004CF04 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18004D1C4 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800D57B8 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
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
  struct AppXMiniRepository *v8; // rbx
  unsigned __int16 *v9; // rdi
  _QWORD *v11; // r15
  _QWORD *v12; // r12
  unsigned __int16 **v13; // r13
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // rdx
  int v17; // eax
  int ApplicationData; // eax
  unsigned int *v19; // rcx
  void *v20; // rcx
  HKEY v21; // rcx
  struct AppXMiniRepository *v23; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int16 *v24; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v25[16]; // [rsp+68h] [rbp-59h] BYREF
  _BYTE v26[16]; // [rsp+78h] [rbp-49h] BYREF
  char v27[8]; // [rsp+88h] [rbp-39h] BYREF
  __int64 v28; // [rsp+90h] [rbp-31h]
  int v29; // [rsp+98h] [rbp-29h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-21h]
  char v31[8]; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-11h]
  char v33[8]; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+3Fh]
  unsigned int v36; // [rsp+108h] [rbp+47h] BYREF
  _QWORD *v37; // [rsp+118h] [rbp+57h]
  _QWORD *v38; // [rsp+120h] [rbp+5Fh]

  v38 = a4;
  v37 = a3;
  v8 = 0LL;
  v9 = 0LL;
  v36 = 0;
  v23 = 0LL;
  v24 = 0LL;
  if ( a1 && a2 && a3 && a4 && (v11 = a5) != 0LL && (v12 = a6) != 0LL && (v13 = a7) != 0LL && a8 )
  {
    v14 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v26);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 546LL;
LABEL_13:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v16,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_20;
    }
    v14 = Common::String::InitializeCommonString(a2, (struct Common::COMMON_STRING *)v25);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 547LL;
      goto LABEL_13;
    }
    v17 = AppXMiniRepository::Open(0LL, 0, &v23);
    v15 = v17;
    if ( v17 >= 0 )
    {
      v8 = v23;
      ApplicationData = AppXMiniRepository::GetApplicationData(
                          v23,
                          (const struct Common::COMMON_STRING *)v26,
                          (const struct Common::COMMON_STRING *)v25,
                          (struct Common::COMMON_STRING *)v27,
                          (struct Common::COMMON_STRING *)&v29,
                          (struct Common::COMMON_STRING *)v31,
                          (struct Common::COMMON_STRING *)v33,
                          &v24,
                          &v36);
      v15 = ApplicationData;
      if ( ApplicationData >= 0 )
      {
        v15 = 0;
        *v37 = v28;
        *v38 = v30;
        v19 = a8;
        *v11 = v32;
        *v12 = v34;
        *v13 = v24;
        *v19 = v36;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22E,
          (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)ApplicationData);
        v9 = v24;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x225,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v17);
      v8 = v23;
    }
  }
  else
  {
    v15 = -2147024809;
  }
LABEL_20:
  Common::GlobalHeap::Free(v9);
  if ( v8 )
  {
    Common::GlobalHeap::Free(*((PVOID *)v8 + 1));
    v20 = (void *)*((_QWORD *)v8 + 3);
    *((_QWORD *)v8 + 1) = 0LL;
    Common::GlobalHeap::Free(v20);
    v21 = *(HKEY *)v8;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_DWORD *)v8 + 4) = 0;
    if ( (unsigned __int64)v21 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v21);
    Common::GlobalHeap::Free(v8);
  }
  return v15;
}
