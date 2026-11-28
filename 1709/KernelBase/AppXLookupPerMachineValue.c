/*
 * XREFs of AppXLookupPerMachineValue @ 0x1800D2EC4
 * Callers:
 *     AppXLookupDisplayName @ 0x1800D2DB0 (AppXLookupDisplayName.c)
 *     AppXLookupMoniker @ 0x1800D2E40 (AppXLookupMoniker.c)
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004DC44 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18004DDDC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18004E748 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18004E818 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall AppXLookupPerMachineValue(void *a1, const unsigned __int16 *a2, unsigned int a3, _QWORD *a4)
{
  unsigned __int64 v4; // r15
  void *v6; // rdi
  int inserted; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int StringValue; // eax
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  __int64 (__fastcall **v14)(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+40h] [rbp-21h] BYREF
  __int64 *v15; // [rsp+48h] [rbp-19h]
  __int64 *v16; // [rsp+50h] [rbp-11h]
  unsigned int v17[2]; // [rsp+58h] [rbp-9h] BYREF
  PVOID P; // [rsp+60h] [rbp-1h]
  int v19; // [rsp+68h] [rbp+7h]
  __int64 v20; // [rsp+70h] [rbp+Fh] BYREF
  void *v21; // [rsp+78h] [rbp+17h]
  int v22; // [rsp+80h] [rbp+1Fh]
  __int64 v23; // [rsp+88h] [rbp+27h] BYREF
  PVOID v24; // [rsp+90h] [rbp+2Fh]
  int v25; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v4 = a3;
  v25 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v6 = 0LL;
  v20 = 0LL;
  v15 = &v23;
  v21 = 0LL;
  v14 = (__int64 (__fastcall **)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
  v16 = &v23;
  v19 = 0;
  v22 = 0;
  hKey = 0LL;
  *(_QWORD *)v17 = 0LL;
  P = 0LL;
  inserted = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)v17);
  v9 = inserted;
  if ( inserted < 0 )
  {
    v10 = 392LL;
LABEL_11:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)inserted);
    goto LABEL_15;
  }
  inserted = Common::StringBuilder::InsertChars(
               &v14,
               *(_DWORD *)v15,
               off_180231268,
               perMachineSidNameMappingsRegistryLocation);
  v9 = inserted;
  if ( inserted < 0 )
  {
    v10 = 393LL;
    goto LABEL_11;
  }
  inserted = Common::StringBuilder::AppendChar(&v14, 92);
  v9 = inserted;
  if ( inserted < 0 )
  {
    v10 = 394LL;
    goto LABEL_11;
  }
  inserted = Common::StringBuilder::InsertChars(&v14, *(_DWORD *)v15, (const unsigned __int16 *)P, v17[0]);
  v9 = inserted;
  if ( inserted < 0 )
  {
    v10 = 395LL;
    goto LABEL_11;
  }
  inserted = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v15[1], 0x20019u);
  v9 = inserted;
  if ( inserted < 0 )
  {
    v10 = 397LL;
    goto LABEL_11;
  }
  StringValue = Common::RegistryKey::GetStringValue(
                  (Common::RegistryKey *)&hKey,
                  a2,
                  v4,
                  (struct Common::StringBuffer *)&v20,
                  0LL);
  v9 = StringValue;
  if ( StringValue >= 0 )
  {
    v9 = 0;
    *a4 = v21;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x18E,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)StringValue);
    v6 = v21;
  }
LABEL_15:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v6 )
    Common::GlobalHeap::Free(v6);
  if ( P )
    Common::GlobalHeap::Free(P);
  if ( v24 )
    Common::GlobalHeap::Free(v24);
  return v9;
}
