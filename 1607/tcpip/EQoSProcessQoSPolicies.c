/*
 * XREFs of EQoSProcessQoSPolicies @ 0x1C01F3A34
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C01F239C (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qq @ 0x1C01231FC (Template_qq.c)
 *     WPP_SF_ld @ 0x1C0157398 (WPP_SF_ld.c)
 *     WPP_SF_ldS @ 0x1C01573E8 (WPP_SF_ldS.c)
 *     EQoSOpenOnePolicyKey @ 0x1C01F31E4 (EQoSOpenOnePolicyKey.c)
 *     EQoSpBuildFinalTables @ 0x1C01F3F50 (EQoSpBuildFinalTables.c)
 *     EQoSpCleanupScratchTable @ 0x1C01F436C (EQoSpCleanupScratchTable.c)
 *     EQoSpProcessOnePolicy @ 0x1C01F648C (EQoSpProcessOnePolicy.c)
 */

__int64 __fastcall EQoSProcessQoSPolicies(HANDLE KeyHandle, void *a2, __int64 a3, int a4)
{
  BOOL v6; // edi
  ULONG v7; // r14d
  WCHAR *PoolWithTag; // rax
  WCHAR *v9; // r15
  NTSTATUS v10; // ebx
  __int64 v11; // r8
  unsigned __int16 v12; // r12
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 Length; // [rsp+20h] [rbp-60h]
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v19[6]; // [rsp+50h] [rbp-30h] BYREF

  Handle = 0LL;
  memset(&v19[1], 0, 0x20uLL);
  v19[1] = v19;
  v19[0] = v19;
  v19[4] = &v19[3];
  v6 = a2 == 0LL;
  v19[3] = &v19[3];
  v7 = 0;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1012uLL, 0x73505145u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x1012uLL);
    ResultLength = 0;
    v10 = ZwEnumerateKey(KeyHandle, 0, KeyBasicInformation, v9, 0x1010u, &ResultLength);
    if ( v10 == -2147483622 )
    {
LABEL_40:
      v10 = EQoSpBuildFinalTables(a2);
    }
    else
    {
      while ( 1 )
      {
        if ( v10 == -2147483643 || v10 == -1073741789 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            LODWORD(Length) = v7;
            WPP_SF_ld(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x56u, v11, v6, Length);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
          {
            LODWORD(Length) = v7;
            Template_qq(Microsoft_Windows_EQoSHandle, &PolicyKeynameTooLongError, 0LL, v6, Length);
          }
          v10 = -1073741492;
        }
        if ( v10 < 0 )
          break;
        v12 = v9[6];
        if ( (v12 & 0xFFFEu) > 0x1000 )
        {
          v10 = -1073741492;
          break;
        }
        v9[((unsigned __int64)v12 >> 1) + 8] = 0;
        if ( !v12 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            LODWORD(Length) = v7;
            WPP_SF_ld(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x57u, v11, v6, Length);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
          {
            LODWORD(Length) = v7;
            Template_qq(Microsoft_Windows_EQoSHandle, &PolicyKeynameSizeZeroError, 0LL, v6, Length);
          }
          v10 = -1073741492;
          break;
        }
        Handle = 0LL;
        v10 = EQoSOpenOnePolicyKey(&Handle, KeyHandle, v9 + 8);
        if ( v10 < 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_ldS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x58u, v13, v6, v10, (const wchar_t *)v9 + 8);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
          {
            LODWORD(Length) = v7;
            Template_qq(Microsoft_Windows_EQoSHandle, &OpeningPolicySubkeyError, 0LL, v6, Length);
          }
          break;
        }
        v10 = EQoSpProcessOnePolicy((_DWORD)Handle, (int)v9 + 16, v12, v6, a3, a4, (__int64)v19);
        ZwClose(Handle);
        if ( v10 < 0 )
        {
          if ( v10 == -1073741756 )
            goto LABEL_40;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_ldS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x59u, v14, v6, v10, (const wchar_t *)v9 + 8);
          }
          break;
        }
        ++v7;
        memset(v9, 0, 0x1012uLL);
        ResultLength = 0;
        v10 = ZwEnumerateKey(KeyHandle, v7, KeyBasicInformation, v9, 0x1010u, &ResultLength);
        if ( v10 == -2147483622 )
          goto LABEL_40;
      }
    }
  }
  else
  {
    v10 = -1073741801;
  }
  EQoSpCleanupScratchTable(v19);
  if ( v9 )
    ExFreePoolWithTag(v9, 0x73505145u);
  return (unsigned int)v10;
}
