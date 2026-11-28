/*
 * XREFs of ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ @ 0x18047FFB4
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x180480CD0 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x18047EB68 (-CanContinue@CMCJob@@IEAAHXZ.c)
 */

__int64 __fastcall CMCEnumJob::_ExtractCandidates(CMCEnumJob *this)
{
  CMarshaledInterface *v2; // rcx
  int v3; // ebx
  struct _DSA *v4; // rcx
  int CanContinue; // eax
  unsigned int v6; // ecx
  __int64 v8; // [rsp+30h] [rbp-50h] BYREF
  void *v9; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v11; // [rsp+48h] [rbp-38h] BYREF
  __int128 pitem; // [rsp+58h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Properties_MultiComplete_Query_Start);
  v9 = 0LL;
  v2 = (CMCEnumJob *)((char *)this + 56);
  v3 = -2147467259;
  if ( *((_QWORD *)this + 7) )
  {
    v3 = CMarshaledInterface::_Unmarshal(v2, &GUID_00000001_0000_0000_c000_000000000046, &v9, 1);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
             v9,
             0LL,
             &GUID_32a3094f_0063_4370_9f1c_ca8cf131d631,
             &v8);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
        if ( v3 >= 0 )
        {
LABEL_7:
          v3 = 0;
          while ( (unsigned int)CMCJob::CanContinue((HANDLE *)this) && !v3 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, _BYTE *))(*(_QWORD *)v8 + 24LL))(
                   v8,
                   1LL,
                   &v11,
                   v10);
            if ( !v3 )
            {
              v4 = (struct _DSA *)*((_QWORD *)this + 8);
              ++g_cMCObjects;
              pitem = v11;
              if ( DSA_InsertItem(v4, 0x7FFFFFFF, &pitem) != -1 )
                goto LABEL_7;
              v3 = -2147024882;
              CoTaskMemFree((LPVOID)pitem);
              --g_cMCObjects;
            }
          }
        }
        IUnknown_RemoveBackReferences(v8);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)v2, &Properties_MultiComplete_Query_Stop);
  CanContinue = CMCJob::CanContinue((HANDLE *)this);
  v6 = -2147467260;
  if ( CanContinue )
    return (unsigned int)v3;
  return v6;
}
