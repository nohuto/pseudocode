/*
 * XREFs of ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x1800CCBB4
 * Callers:
 *     ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800C89D4 (-_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800CCEA4 (-SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::Initialize(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        const struct tagNOTIFYITEM *a2)
{
  void *v4; // rcx
  HICON v5; // r14
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r9
  int v10; // ebx
  __int64 v11; // rdx
  const unsigned __int16 *v13; // rsi
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_QWORD *)this + 6) = CopyIcon(*((HICON *)a2 + 2));
  v4 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 8);
  *((_DWORD *)this + 17) = *((_DWORD *)a2 + 9);
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)a2 + 40);
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 14);
  v5 = *(HICON *)a2;
  CoTaskMemFree(v4);
  v8 = -1LL;
  if ( v5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)v5 + v9) );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, (const unsigned __int16 *)v5, v9, v16, (STRSAFE_LPWSTR *)this + 4);
  }
  else
  {
    *((_QWORD *)this + 4) = 0LL;
    v10 = 0;
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
      (const char *)(unsigned int)v10);
    v11 = 53LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v10 = SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName(this);
  if ( v10 < 0 )
  {
    v11 = 54LL;
    goto LABEL_8;
  }
  v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
  CoTaskMemFree(*((LPVOID *)this + 5));
  if ( v13 )
  {
    do
      ++v8;
    while ( v13[v8] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v13, v8, v16, (STRSAFE_LPWSTR *)this + 5);
  }
  else
  {
    *((_QWORD *)this + 5) = 0LL;
    v10 = 0;
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
      (const char *)(unsigned int)v10);
    v11 = 55LL;
    goto LABEL_8;
  }
  return 0LL;
}
