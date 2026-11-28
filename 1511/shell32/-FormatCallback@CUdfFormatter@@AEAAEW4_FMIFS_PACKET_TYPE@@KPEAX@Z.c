/*
 * XREFs of ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x18041B450
 * Callers:
 *     ?s_FormatCallback@CUdfFormatter@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x18041C140 (-s_FormatCallback@CUdfFormatter@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z @ 0x18024A31C (-HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z.c)
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z @ 0x18024A408 (-HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z.c)
 *     ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z @ 0x18024B680 (-ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z.c)
 *     ?Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z @ 0x18041B82C (-Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z.c)
 */

char __fastcall CUdfFormatter::FormatCallback(int *a1, int a2, __int64 a3, _BYTE *a4)
{
  char v7; // bp
  const unsigned __int16 *v8; // rdx
  int v9; // r13d
  CHardwareFailureDialog *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // r15
  unsigned int v14; // [rsp+40h] [rbp-58h] BYREF
  int v15; // [rsp+44h] [rbp-54h] BYREF
  int v16; // [rsp+48h] [rbp-50h] BYREF

  v7 = 1;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 2) + 104LL))(*((_QWORD *)a1 + 2), &v16) >= 0
    && v16 == 3 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 1) + 120LL) = 1;
  }
  v9 = CFormatEngine::HandleFormatCallbackErrorPackets(*((_DWORD **)a1 + 1), a2, &v15, (int *)&v14);
  if ( v9 )
  {
    if ( v15 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 80LL))(*((_QWORD *)a1 + 2));
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), 8LL);
      if ( a2 == 31 )
      {
        v10 = (CHardwareFailureDialog *)DirectUI::HAllocAndZero((DirectUI *)1);
        if ( v10 )
          *(_BYTE *)v10 = 0;
        else
          v10 = 0LL;
        if ( v10 )
        {
          a1[1] = CHardwareFailureDialog::Show(v10, (HWND)CUdfFormatter::s_rghwndCurrentWindowForDrives[*a1], v14) == 6;
          CZeroInitNew::operator delete(v10);
        }
      }
      else
      {
        CFormatEngine::ShowFormatErrorMessage(*((_QWORD *)a1 + 1), a2, v14, (const WCHAR *)0xC3C6);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), 1LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 88LL))(*((_QWORD *)a1 + 2));
    }
LABEL_23:
    if ( v9 )
      return 0;
    return v7;
  }
  v11 = *((_QWORD *)a1 + 1);
  v12 = *(_QWORD *)(v11 + 688);
  if ( !a2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int64, __int64, _QWORD, __int64))(**((_QWORD **)a1 + 2)
                                                                                                + 56LL))(
      *((_QWORD *)a1 + 2),
      *(unsigned int *)a4,
      100LL,
      v12 * (unsigned __int64)*(unsigned int *)a4 / 0x64,
      v12,
      0LL,
      1LL);
    goto LABEL_23;
  }
  if ( a2 == 11 )
  {
    *(_DWORD *)(v11 + 116) = 0;
    *(_DWORD *)(*((_QWORD *)a1 + 1) + 124LL) = (unsigned __int8)*a4;
    if ( !*a4 )
      return 0;
    if ( !*(_DWORD *)(*((_QWORD *)a1 + 1) + 128LL) )
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64))(**((_QWORD **)a1 + 2) + 56LL))(
        *((_QWORD *)a1 + 2),
        100LL,
        100LL,
        v12,
        v12,
        1LL,
        1LL);
  }
  else if ( a2 == 30 && !CFormatEngine::HandleFormatCallbackLongTimeFormatPacket(*((HWND **)a1 + 1), v8) )
  {
    return 0;
  }
  return v7;
}
