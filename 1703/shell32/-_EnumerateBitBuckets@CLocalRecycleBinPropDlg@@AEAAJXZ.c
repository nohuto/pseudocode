/*
 * XREFs of ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x1803F03A4
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1803F01B0 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z @ 0x1803EFC68 (--0CRecycleBinData@@QEAA@PEAUIRecycleBin@@@Z.c)
 *     ??_GCLayoutFolderChild@@QEAAPEAXI@Z @ 0x1803EFDE4 (--_GCLayoutFolderChild@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CLocalRecycleBinPropDlg::_EnumerateBitBuckets(CLocalRecycleBinPropDlg *this)
{
  HDPA v2; // rax
  signed int v3; // ebx
  __int64 v4; // rcx
  unsigned int i; // esi
  CRecycleBinData *v6; // rax
  CLayoutFolderChild *v7; // rdi
  struct IRecycleBin *v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h] BYREF

  v2 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 7) = v2;
  v3 = v2 == 0LL ? 0x8007000E : 0;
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
            CLayoutFolderChild::`scalar deleting destructor'(v7);
          (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
  }
  return (unsigned int)v3;
}
