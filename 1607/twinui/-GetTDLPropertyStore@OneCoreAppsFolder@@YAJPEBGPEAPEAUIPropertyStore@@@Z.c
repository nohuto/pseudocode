/*
 * XREFs of ?GetTDLPropertyStore@OneCoreAppsFolder@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1803EC4F0
 * Callers:
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180080C10 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180151E34 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$QueueTask@V_lambda_47df1ff6b00778f765b6be1cc99222fd_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_47df1ff6b00778f765b6be1cc99222fd_@@@Z @ 0x1803EC0E8 (--$QueueTask@V_lambda_47df1ff6b00778f765b6be1cc99222fd_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall OneCoreAppsFolder::GetTDLPropertyStore(
        OneCoreAppsFolder *this,
        const unsigned __int16 *a2,
        struct IPropertyStore **a3)
{
  __int64 result; // rax
  DWORD CurrentThreadId; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ecx
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF

  result = ParseAppUserModelId((const unsigned __int16 *)this, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    v12 = 0;
    v11[0] = &v12;
    v11[1] = this;
    v11[2] = a2;
    CurrentThreadId = GetCurrentThreadId();
    v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_47df1ff6b00778f765b6be1cc99222fd_>(
           v8,
           v7,
           CurrentThreadId,
           (__int64)v11);
    v10 = v12;
    if ( v9 < 0 )
      return (unsigned int)v9;
    return v10;
  }
  return result;
}
