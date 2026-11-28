/*
 * XREFs of ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x180462928
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x180462730 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z @ 0x1804620C0 (--0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z.c)
 *     ??_GCRecycleBinData@@QEAAPEAXI@Z @ 0x180462288 (--_GCRecycleBinData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CLocalRecycleBinPropDlg::_EnumerateBitBuckets(CLocalRecycleBinPropDlg *this)
{
  HDPA v2; // rax
  int v3; // ebp
  __int64 v4; // rdi
  unsigned int i; // esi
  CRecycleBinData *v6; // rax
  CRecycleBinData *v7; // rbx
  struct IRecycleBin *v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h] BYREF

  v2 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 7) = v2;
  if ( v2 )
  {
    v4 = *((_QWORD *)this + 6);
    v10 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 144LL))(v4, &v10);
    if ( v3 >= 0 )
    {
      for ( i = 0; (int)i < v10; ++i )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, struct IRecycleBin **))(**((_QWORD **)this + 6) + 152LL))(
               *((_QWORD *)this + 6),
               i,
               &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
               &v9) >= 0 )
        {
          v6 = (CRecycleBinData *)DirectUI::HAllocAndZero((DirectUI *)0x20);
          if ( v6 )
            v7 = CRecycleBinData::CRecycleBinData(v6, v9);
          else
            v7 = 0LL;
          if ( v7 && DPA_InsertPtr(*((HDPA *)this + 7), 0x7FFFFFFF, v7) == -1 )
            CRecycleBinData::`scalar deleting destructor'(v7);
          (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
