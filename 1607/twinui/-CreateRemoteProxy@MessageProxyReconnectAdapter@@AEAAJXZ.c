/*
 * XREFs of ?CreateRemoteProxy@MessageProxyReconnectAdapter@@AEAAJXZ @ 0x1805A5180
 * Callers:
 *     ?AttemptPullProxy@MessageProxyReconnectAdapter@@AEAAJXZ @ 0x1805A50E4 (-AttemptPullProxy@MessageProxyReconnectAdapter@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIMessageProxy@@@?$ComPtr@UIMessageProxy@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMessageProxy@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805A4F64 (--$As@UIMessageProxy@@@-$ComPtr@UIMessageProxy@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIMe.c)
 *     Template_sqq @ 0x1805A58DC (Template_sqq.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageProxyReconnectAdapter::CreateRemoteProxy(MessageProxyReconnectAdapter *this)
{
  int v2; // eax
  int v3; // edx
  int v4; // ecx
  int v5; // ebx
  int v6; // r9d
  __int64 v7; // rbx
  __int64 v8; // rcx
  PCWSTR StringRawBuffer; // rax
  __int64 v10; // rcx
  unsigned int v12; // [rsp+50h] [rbp+10h] BYREF
  __int64 v13; // [rsp+58h] [rbp+18h] BYREF

  v12 = 0;
  v13 = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, char *, unsigned int *))(**((_QWORD **)this + 7) + 24LL))(
         *((_QWORD *)this + 7),
         (char *)this + 24,
         &v12);
  v5 = v2;
  if ( v2 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_14;
    v6 = 271;
    goto LABEL_13;
  }
  v7 = *((_QWORD *)this + 7);
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 11), 0LL);
  v5 = (*(__int64 (__fastcall **)(__int64, PCWSTR, _QWORD, __int64 *))(*(_QWORD *)v7 + 40LL))(
         v7,
         StringRawBuffer,
         v12,
         &v13);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6), v13);
    v2 = Microsoft::WRL::ComPtr<IMessageProxy>::As<IMessageProxy>(&v13, (__int64 *)this + 8);
    v5 = v2;
    if ( v2 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_14;
      v6 = 285;
      goto LABEL_13;
    }
    v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 56LL))(v13, (char *)this + 8);
    v5 = v2;
    if ( v2 < 0 && (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v6 = 286;
LABEL_13:
      Template_sqq(v4, v3, (unsigned int)"MessageProxyReconnectAdapter::CreateRemoteProxy", v6, v2);
    }
  }
LABEL_14:
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v5;
}
