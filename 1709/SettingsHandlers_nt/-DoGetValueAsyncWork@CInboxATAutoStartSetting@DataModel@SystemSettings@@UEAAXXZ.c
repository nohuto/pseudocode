/*
 * XREFs of ?DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18007E870
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1801F67CC (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    if ( (int)GetInboxATAutoStart(*(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 12) + 24LL) + 200LL), &v2) >= 0 )
      *((_BYTE *)this + 248) = v2 != 0;
    CoUninitialize();
  }
}
