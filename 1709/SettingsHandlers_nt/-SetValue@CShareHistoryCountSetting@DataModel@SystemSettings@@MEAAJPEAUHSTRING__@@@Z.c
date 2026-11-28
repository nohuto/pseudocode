/*
 * XREFs of ?SetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800B10E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::SetValue(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        HSTRING a2)
{
  const wchar_t *StringRawBuffer; // rax
  int v4; // eax
  __int64 v5; // rcx
  LSTATUS v6; // eax
  __int64 v7; // r9
  signed int v8; // ebx
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF

  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(a2, 0LL);
  v4 = _wtoi(StringRawBuffer);
  v5 = *((_QWORD *)this + 12);
  pvData = v4;
  v6 = SHSetValueW(*(HKEY *)(v5 + 32), *(LPCWSTR *)(v5 + 40), *(LPCWSTR *)(v5 + 48), 4u, &pvData, 4u);
  v8 = v6;
  if ( v6 > 0 )
    v8 = (unsigned __int16)v6 | 0x80070000;
  if ( v8 >= 0 )
  {
    WinSqmSetDWORD(0LL, 8940LL, pvData, v7);
    dword_1803B8BAC = pvData;
  }
  return (unsigned int)v8;
}
