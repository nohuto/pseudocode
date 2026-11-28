/*
 * XREFs of ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801172E0
 * Callers:
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EAEA0 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EAEB0 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EAEC0 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::QueryInterface(
        CShellExperienceViewStateChangedEventArgs *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const GUID *v6; // rdx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r10
  _DWORD *v11; // r9
  int v12; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v7, v6) || InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    goto LABEL_21;
  if ( *v11 == 3
    && v11[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
    && v11[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
    && v11[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    *v9 = v10;
    goto LABEL_12;
  }
  v10 += 24LL;
  if ( *v11 == 56
    && v11[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    && v11[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    && v11[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
LABEL_21:
    *v9 = v10;
    v12 = 0;
    goto LABEL_14;
  }
  if ( *v11 == -581580019
    && v11[1] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data2
    && v11[2] == *(_DWORD *)GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4
    && v11[3] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4[4] )
  {
    *v9 = v10 + 8;
LABEL_12:
    v12 = 0;
    goto LABEL_13;
  }
  v12 = -2147467262;
LABEL_13:
  if ( v12 >= 0 )
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
  return (unsigned int)v12;
}
