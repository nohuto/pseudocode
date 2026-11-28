/*
 * XREFs of ?GetValue@CSoundSentrySetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180024080
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSoundSentrySetting::GetValue(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        struct IInspectable **a2)
{
  int v2; // edi
  char v4; // bl
  struct IInspectable **v5; // r8
  unsigned int v6; // eax
  _BYTE *v7; // rcx
  unsigned int v8; // ecx
  int ResourceStringValue; // eax
  unsigned int v10; // ebx
  int v12[18]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = 0;
  v4 = 0;
  v12[0] = 56;
  if ( SystemParametersInfoW(0x40u, 0x38u, v12, 0) )
  {
    v2 = v12[8];
    v4 = 1;
  }
  v6 = 0;
  v7 = &unk_1802F4B4C;
  do
  {
    if ( v4 )
    {
      if ( *((_DWORD *)v7 - 1) == v2 )
        goto LABEL_6;
    }
    else if ( *v7 )
    {
LABEL_6:
      v8 = v6;
      goto LABEL_8;
    }
    ++v6;
    v7 += 16;
  }
  while ( v6 < 4 );
  v8 = 0;
LABEL_8:
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          (SystemSettings::DataModel *)(&off_1802F4B40)[2 * (int)v8],
                          a2,
                          v5);
  v10 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x26C,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    (const char *)(unsigned int)ResourceStringValue,
    v12[0]);
  return v10;
}
