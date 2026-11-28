/*
 * XREFs of _lambda_da11b599279b3208df7a27913fa6f1f7_::operator() @ 0x1801ECBB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7___::Run @ 0x1801F0270 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7___--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall lambda_da11b599279b3208df7a27913fa6f1f7_::operator()(__int64 a1)
{
  char v2; // si
  __int64 *v3; // rbx
  __int64 *v4; // rax
  __int64 *i; // rax
  char v6; // al
  int v7; // ecx
  unsigned int v8; // eax
  const wchar_t *v9; // r9
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = **(__int64 ***)(*(_QWORD *)a1 + 240LL);
  while ( v3 != *(__int64 **)(*(_QWORD *)a1 + 240LL) )
  {
    std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(
      (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&spAppInfo,
      (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)(v3 + 5));
    if ( spAppInfo._Ptr->hWnd == *(HWND__ **)(a1 + 8) )
    {
      v2 = 1;
      v6 = *(_BYTE *)(a1 + 17);
      if ( *(_BYTE *)(a1 + 16) )
      {
        v7 = v6 != 0 ? 0x20 : 0;
        v8 = *((_DWORD *)spAppInfo._Ptr + 12) & 0xFFFFFFDF;
      }
      else
      {
        v7 = v6 != 0 ? 8 : 0;
        v8 = *((_DWORD *)spAppInfo._Ptr + 12) & 0xFFFFFFF7;
      }
      *((_DWORD *)spAppInfo._Ptr + 12) = v8 | v7;
      if ( spAppInfo._Rep )
        std::_Ref_count_base::_Decref(spAppInfo._Rep);
      break;
    }
    if ( spAppInfo._Rep )
      std::_Ref_count_base::_Decref(spAppInfo._Rep);
    if ( !*((_BYTE *)v3 + 25) )
    {
      v4 = (__int64 *)v3[2];
      if ( *((_BYTE *)v4 + 25) )
      {
        for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v3 = i;
        v3 = i;
      }
      else
      {
        do
        {
          v3 = v4;
          v4 = (__int64 *)*v4;
        }
        while ( !*((_BYTE *)v4 + 25) );
      }
    }
  }
  v9 = L"hWnd found";
  if ( !v2 )
    v9 = L"hWnd not found";
  GameDVRTraceProvider::BroadcastDVRComponent_SetMicrophoneCaptureState(
    *(void **)(a1 + 8),
    *(_BYTE *)(a1 + 16),
    *(_BYTE *)(a1 + 17),
    v9);
}
