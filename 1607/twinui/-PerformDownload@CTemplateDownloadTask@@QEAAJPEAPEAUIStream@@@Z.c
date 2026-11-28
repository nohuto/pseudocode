/*
 * XREFs of ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18031C42C
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x180319F38 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F275C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Template_zz @ 0x18019E880 (Template_zz.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_zzq @ 0x180316ACC (Template_zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

__int64 __fastcall CTemplateDownloadTask::PerformDownload(
        CTemplateDownloadTask *this,
        struct IStream **a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // edi
  __int64 *v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  int v10; // eax
  const wchar_t *v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  const wchar_t *v16[4]; // [rsp+40h] [rbp-28h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    v7 = (__int64 *)*((_QWORD *)this + 2);
    memset(v16, 0, 24);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v16,
           *v7,
           0xFFFFFFFFFFFFFFFFuLL,
           a4);
    if ( v6 >= 0 )
    {
      v9 = 1LL;
      do
      {
        if ( v9 >= *((_QWORD *)this + 3) )
          break;
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v16,
                (__int64)L",%s",
                *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v9++));
        v6 = v10;
      }
      while ( v10 >= 0 );
      if ( v6 >= 0 )
      {
        v11 = v16[0];
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          Template_zz(v8, &ConnectedSearch_TemplateDownloadStart, v16[0], *((const wchar_t **)this + 10));
        v12 = CConnectedSearchTransport::_HttpRequest(
                *((_QWORD *)this + 13),
                *((unsigned int *)this + 30),
                L"GET",
                v11,
                0LL,
                0,
                *((_QWORD *)this + 10),
                a2);
        v6 = v12;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          Template_zzq(v13, &ConnectedSearch_TemplateDownloadFinish, v11, *((const wchar_t **)this + 10), v12);
        if ( v6 >= 0 )
        {
          v14 = *((_QWORD *)this + 14);
          if ( v14 )
            (*(void (__fastcall **)(__int64, _QWORD, const wchar_t *))(*(_QWORD *)v14 + 384LL))(
              v14,
              *((_QWORD *)this + 10),
              v11);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
