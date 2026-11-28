/*
 * XREFs of ?GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F5580
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180072848 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x1804B4988 (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::GetFrameLayoutDefinition(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // rcx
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
