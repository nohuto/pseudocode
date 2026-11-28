/*
 * XREFs of BasepCopyFileCallback @ 0x180015500
 * Callers:
 *     BasepCopySecurityInformation @ 0x18000A4E8 (BasepCopySecurityInformation.c)
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180062D00 (BasepCopyFileExW.c)
 *     BasepCopyEncryptionIfNeeded @ 0x18007103C (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyCompression @ 0x180083530 (BasepCopyCompression.c)
 *     BasepOpenRestartableFile @ 0x1800B0268 (BasepOpenRestartableFile.c)
 * Callees:
 *     BasepCopyFileCallbackOld @ 0x180015190 (BasepCopyFileCallbackOld.c)
 *     BasepCopyFileCallbackNew @ 0x1800AF2C4 (BasepCopyFileCallbackNew.c)
 */

__int64 __fastcall BasepCopyFileCallback(unsigned int a1, __int64 a2)
{
  __int64 v3; // r8
  unsigned int v4; // edx
  unsigned int v5; // ecx
  _DWORD *i; // rax
  int v8; // r9d
  ULONG v9; // edx
  unsigned int v10; // ecx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+28h] [rbp-20h]
  _DWORD *v15; // [rsp+30h] [rbp-18h]

  v3 = a1;
  v4 = 1;
  if ( a2 )
  {
    v5 = 0;
    for ( i = CallbackMapTable; *i != (_DWORD)v3; i += 5 )
    {
      if ( ++v5 >= 0x15 )
        return v4;
    }
    if ( *(_QWORD *)(a2 + 144) )
    {
      v3 = 5LL * v5;
      if ( CallbackMapTable[5 * v5 + 3] )
      {
        v8 = CallbackMapTable[5 * v5 + 4];
        v9 = *(_DWORD *)(a2 + 24);
        v10 = *(_DWORD *)(a2 + 20);
        v15 = *(_DWORD **)(a2 + 112);
        v14 = *(_QWORD *)(a2 + 40);
        v13 = *(_QWORD *)(a2 + 32);
        *(_DWORD *)(a2 + 28) = v8;
        return (unsigned int)BasepCopyFileCallbackOld(v10, v9, a2, v8, v13, v14, v15);
      }
    }
    if ( *(_QWORD *)(a2 + 152) )
    {
      v12 = 5LL * v5;
      if ( CallbackMapTable[v12 + 1] )
      {
        *(_DWORD *)(a2 + 52) = CallbackMapTable[v12 + 2];
        return (unsigned int)BasepCopyFileCallbackNew(a2, 1LL, v3, 0LL);
      }
    }
  }
  return v4;
}
