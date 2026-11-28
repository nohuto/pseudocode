/*
 * XREFs of ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ @ 0x180483400
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x1804841A0 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C4524 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x180481E38 (-CanContinue@CMCJob@@IEAAHXZ.c)
 */

__int64 __fastcall CMCEnumJob::_ExtractCandidates(CMCEnumJob *this)
{
  int v2; // esi
  struct _DSA *v3; // rcx
  int CanContinue; // eax
  unsigned int v5; // ecx
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  void *v8; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+38h] [rbp-38h] BYREF
  __int128 pitem; // [rsp+48h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_MultiComplete_Query_Start);
  v8 = 0LL;
  v2 = -2147467259;
  if ( *((_QWORD *)this + 7) )
  {
    v2 = CMarshaledInterface::_Unmarshal(
           (CMCEnumJob *)((char *)this + 56),
           &GUID_00000001_0000_0000_c000_000000000046,
           &v8,
           1);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
             v8,
             0LL,
             &GUID_32a3094f_0063_4370_9f1c_ca8cf131d631,
             &v7);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
        if ( v2 >= 0 )
        {
LABEL_7:
          v2 = 0;
          while ( (unsigned int)CMCJob::CanContinue((HANDLE *)this) && !v2 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, _BYTE *))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   1LL,
                   &v10,
                   v9);
            if ( !v2 )
            {
              v3 = (struct _DSA *)*((_QWORD *)this + 8);
              ++g_cMCObjects;
              pitem = v10;
              if ( DSA_InsertItem(v3, 0x7FFFFFFF, &pitem) != -1 )
                goto LABEL_7;
              v2 = -2147024882;
              CoTaskMemFree((LPVOID)pitem);
              --g_cMCObjects;
            }
          }
        }
        IUnknown_RemoveBackReferences(v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_MultiComplete_Query_Stop);
  CanContinue = CMCJob::CanContinue((HANDLE *)this);
  v5 = -2147467260;
  if ( CanContinue )
    return (unsigned int)v2;
  return v5;
}
