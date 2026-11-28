/*
 * XREFs of ?WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180085748
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@Z @ 0x18000B560 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@.c)
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x180038DA8 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@AEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x18007C96C (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU-$char.c)
 *     ?WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AA0BC (-WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?WriteBakedInSettingsFile@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B1008 (-WriteBakedInSettingsFile@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?c_str@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAPEBDXZ @ 0x180050514 (-c_str@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAPEBDXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(const WCHAR *a1, __int64 a2)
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
    v6 = 1635LL;
LABEL_6:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v6,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                  v5);
    goto LABEL_7;
  }
  if ( *(_QWORD *)(a2 + 16) )
  {
    v7 = std::string::c_str((_QWORD *)a2);
    if ( !WriteFile(FileW, v7, *(_DWORD *)(a2 + 16), &NumberOfBytesWritten, 0LL) )
    {
      v6 = 1639LL;
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  return LastError;
}
