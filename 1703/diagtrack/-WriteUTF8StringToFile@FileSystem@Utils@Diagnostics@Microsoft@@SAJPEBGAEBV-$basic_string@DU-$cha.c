/*
 * XREFs of ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D2B74
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18001EA98 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x180022F00 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DA264 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_tr.c)
 *     ?WriteBakedInSettingsFile@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180163900 (-WriteBakedInSettingsFile@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?c_str@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAPEBDXZ @ 0x1800C854C (-c_str@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAPEBDXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(const WCHAR *a1, __int64 a2)
{
  unsigned int LastError; // edi
  char *FileW; // rbx
  const char *v5; // r9
  __int64 v6; // rdx
  _QWORD *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD NumberOfBytesWritten; // [rsp+60h] [rbp+18h] BYREF

  LastError = 0;
  NumberOfBytesWritten = 0;
  FileW = (char *)CreateFileW(a1, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v6 = 399LL;
LABEL_6:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v6,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  v5);
    goto LABEL_7;
  }
  if ( *(_QWORD *)(a2 + 16) )
  {
    v7 = std::string::c_str((_QWORD *)a2);
    if ( !WriteFile(FileW, v7, *(_DWORD *)(a2 + 16), &NumberOfBytesWritten, 0LL) )
    {
      v6 = 403LL;
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  return LastError;
}
