/*
 * XREFs of RegDeleteTreeW @ 0x18007C600
 * Callers:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x18001857C (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180079FAC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x18007F7B8 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     DestroyRegistryTree @ 0x18007F920 (DestroyRegistryTree.c)
 *     RegDeleteTreeA @ 0x1800C63D0 (RegDeleteTreeA.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800C86BC (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800CFD1C (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@.c)
 * Callees:
 *     RegEnumKeyExW @ 0x18003A670 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     DeleteAllKeyValues @ 0x18007AA0C (DeleteAllKeyValues.c)
 *     RegDeleteKeyExInternalW @ 0x18007D160 (RegDeleteKeyExInternalW.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

LSTATUS __stdcall RegDeleteTreeW(HKEY hKey, LPCWSTR lpSubKey)
{
  int v4; // esi
  char *Heap; // rax
  char *v6; // r14
  WCHAR *v7; // r13
  __int64 v8; // r12
  int v9; // ebp
  HKEY *v10; // r15
  LSTATUS v11; // edi
  LSTATUS v12; // eax
  HKEY v13; // rdx
  LSTATUS v14; // eax
  char *v15; // rbx
  HKEY *v17; // rbx
  _UNICODE_STRING *v18; // rbp
  DWORD cchName; // [rsp+90h] [rbp+18h] BYREF
  HKEY hKeya; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3000uLL);
  v6 = Heap;
  if ( !Heap )
    return 8;
  memset_0(Heap, 0, 0x3000uLL);
  v7 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x202uLL);
  if ( v7 )
  {
    if ( lpSubKey && *lpSubKey && !RtlCreateUnicodeString((PUNICODE_STRING)(v6 + 8), lpSubKey) )
    {
      v11 = 8;
    }
    else
    {
      *(_QWORD *)v6 = hKey;
      v8 = 0LL;
      v9 = 1;
      v10 = (HKEY *)v6;
      while ( 1 )
      {
        v11 = RegOpenKeyExInternalW(*v10, (PCWSTR)v10[2], 0, 0x2000000u, &hKeya, 0LL);
        if ( v11 )
          break;
        cchName = 257;
        v12 = RegEnumKeyExW(hKeya, 0, v7, &cchName, 0LL, 0LL, 0LL, 0LL);
        v11 = v12;
        if ( v12 == 259 )
        {
          v13 = v10[2];
          if ( v13 )
            v14 = RegDeleteKeyExInternalW(*v10, v13, 0LL, 0LL);
          else
            v14 = DeleteAllKeyValues(hKey);
          v11 = v14;
          RegCloseKey(hKeya);
          if ( v11 )
            break;
          v15 = &v6[24 * v4];
          RtlFreeUnicodeString((PUNICODE_STRING)(v15 + 8));
          *((_QWORD *)v15 + 1) = 0LL;
          *((_QWORD *)v15 + 2) = 0LL;
          if ( v4 > 0 )
          {
            RegCloseKey(*v10);
            *v10 = 0LL;
          }
          --v4;
          --v9;
          --v8;
          v10 -= 3;
        }
        else
        {
          if ( v12 )
          {
            RegCloseKey(hKeya);
            break;
          }
          if ( v9 >= 512 || (v7[cchName] = 0, !RtlCreateUnicodeString((PUNICODE_STRING)&v6[16 * v9 + 8 + 8 * v9], v7)) )
          {
            RegCloseKey(hKeya);
            v11 = 8;
            break;
          }
          ++v4;
          ++v9;
          ++v8;
          v10 += 3;
          *v10 = hKeya;
        }
        if ( v4 < 0 )
          goto LABEL_16;
      }
      if ( v4 > 0 )
      {
        v17 = (HKEY *)&v6[24 * v8];
        v18 = (_UNICODE_STRING *)&v6[16 * v4 + 8 + 8 * v4];
        do
        {
          RtlFreeUnicodeString(v18);
          RegCloseKey(*v17);
          --v4;
          v17 -= 3;
          v18 = (_UNICODE_STRING *)((char *)v18 - 24);
        }
        while ( v4 > 0 );
      }
      RtlFreeUnicodeString((PUNICODE_STRING)(v6 + 8));
    }
LABEL_16:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  else
  {
    v11 = 8;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  return v11;
}
