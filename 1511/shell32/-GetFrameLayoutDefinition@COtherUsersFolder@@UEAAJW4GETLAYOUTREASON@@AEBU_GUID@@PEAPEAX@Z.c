/*
 * XREFs of ?GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D6220
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BCAEC (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180563A38 (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::GetFrameLayoutDefinition(__int64 a1, int a2, const struct _GUID *a3, void **a4)
{
  __int64 result; // rax
  CCommonLayoutDefinition *v8; // rcx
  unsigned int v9; // edx
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  result = GetCurrentHomeGroupBarrierLayout((enum tagLAYOUTTYPE *)&v10);
  if ( !a2 )
  {
    if ( (int)result < 0 )
      return result;
    v9 = v10;
    return CreateCommonFrame(v8, v9, a3, a4);
  }
  if ( a2 != 1 )
    return result;
  if ( (int)result < 0 )
  {
    v9 = 27;
    return CreateCommonFrame(v8, v9, a3, a4);
  }
  return 2147500034LL;
}
