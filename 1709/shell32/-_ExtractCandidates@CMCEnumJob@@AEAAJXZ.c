/*
 * XREFs of ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ @ 0x1803F5838
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x1803F64C0 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180090668 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x1803F44B8 (-CanContinue@CMCJob@@IEAAHXZ.c)
 */

__int64 __fastcall CMCEnumJob::_ExtractCandidates(CMCEnumJob *this)
{
  void *v2; // rcx
  int v3; // ebx
  int v4; // eax
  struct _DSA *v5; // rcx
  int CanContinue; // eax
  unsigned int v7; // ecx
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  void *v10; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v12; // [rsp+48h] [rbp-38h] BYREF
  __int128 pitem; // [rsp+58h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Properties_MultiComplete_Query_Start);
  v2 = 0LL;
  v3 = -2147467259;
  v10 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    v4 = CMarshaledInterface::_Unmarshal(
           (CMCEnumJob *)((char *)this + 56),
           &GUID_00000001_0000_0000_c000_000000000046,
           &v10,
           1);
    v2 = v10;
    v3 = v4;
  }
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
           v2,
           0LL,
           &GUID_32a3094f_0063_4370_9f1c_ca8cf131d631,
           &v9);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
      if ( v3 >= 0 )
      {
LABEL_8:
        v3 = 0;
        while ( (unsigned int)CMCJob::CanContinue((HANDLE *)this) && !v3 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 1LL,
                 &v12,
                 v11);
          if ( !v3 )
          {
            v5 = (struct _DSA *)*((_QWORD *)this + 8);
            ++g_cMCObjects;
            pitem = v12;
            if ( DSA_InsertItem(v5, 0x7FFFFFFF, &pitem) != -1 )
              goto LABEL_8;
            v3 = -2147024882;
            CoTaskMemFree((LPVOID)pitem);
            --g_cMCObjects;
          }
        }
      }
      IUnknown_RemoveBackReferences(v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v2, (__int64)&Properties_MultiComplete_Query_Stop);
  CanContinue = CMCJob::CanContinue((HANDLE *)this);
  v7 = -2147467260;
  if ( CanContinue )
    return (unsigned int)v3;
  return v7;
}
