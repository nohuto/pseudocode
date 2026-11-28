/*
 * XREFs of ?GetGuid@CRegistryVerbArray@@QEAAJHPEBGPEAU_GUID@@@Z @ 0x18009CB1C
 * Callers:
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004AA08 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

int __fastcall CRegistryVerbArray::GetGuid(HDSA *this, int a2, const unsigned __int16 *a3, struct _GUID *a4)
{
  HKEY v8; // rbx
  int result; // eax
  bool v10; // sf
  DWORD pcbData[4]; // [rsp+40h] [rbp-98h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *a4 = GUID_NULL;
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*this, a2) + 1) )
  {
    v8 = (HKEY)*((_QWORD *)g_pfn_DSA_GetItemPtr(*this, a2) + 1);
    memset_0(sz, 0, 0x4EuLL);
    pcbData[0] = 78;
    result = RegGetValueW(v8, 0LL, a3, 2u, 0LL, sz, pcbData);
    v10 = result < 0;
    if ( result )
    {
      sz[0] = 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v10 = result < 0;
      }
    }
    if ( !v10 )
    {
      result = CLSIDFromString(sz, a4);
      if ( result >= 0 )
        return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\registryverbarray.cpp",
      (const char *)0x80070490LL);
    return -2147023728;
  }
  return result;
}
