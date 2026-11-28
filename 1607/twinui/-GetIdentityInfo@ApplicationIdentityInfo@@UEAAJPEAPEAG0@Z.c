/*
 * XREFs of ?GetIdentityInfo@ApplicationIdentityInfo@@UEAAJPEAPEAG0@Z @ 0x1802FC650
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_cotaskmem_string@PEBG@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@$$QEAPEBG@Z @ 0x1802FB5E4 (--$make_cotaskmem_string@PEBG@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ApplicationIdentityInfo::GetIdentityInfo(
        HSTRING *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  const char *v6; // r9
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rax
  __int64 result; // rax
  LPVOID v10; // [rsp+20h] [rbp-28h] BYREF
  PCWSTR StringRawBuffer; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  v12[1] = -2LL;
  try
  {
    *a2 = 0LL;
    *a3 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(this[6], 0LL);
    wil::make_cotaskmem_string<unsigned short const *>(&v10, (__int64 *)&StringRawBuffer);
    v12[0] = (__int64)WindowsGetStringRawBuffer(this[8], 0LL);
    wil::make_cotaskmem_string<unsigned short const *>(&pv, v12);
    v7 = (unsigned __int16 *)v10;
    v10 = 0LL;
    *a2 = v7;
    v8 = (unsigned __int16 *)pv;
    pv = 0LL;
    *a3 = v8;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v10 )
      CoTaskMemFree(v10);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(pv) = wil::details::in1diag3::Return_CaughtException(
                    retaddr,
                    (void *)0xDC,
                    (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
                    v6);
    return (unsigned int)pv;
  }
  return result;
}
