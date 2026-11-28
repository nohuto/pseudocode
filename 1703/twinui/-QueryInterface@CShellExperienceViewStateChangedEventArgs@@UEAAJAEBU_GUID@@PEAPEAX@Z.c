/*
 * XREFs of ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800574B0
 * Callers:
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801285B0 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801285C0 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801285D0 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::QueryInterface(
        CShellExperienceViewStateChangedEventArgs *this,
        const _GUID *riid,
        void **ppvObject)
{
  unsigned int v3; // ebx
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  const _GUID *v7; // rcx
  const _GUID *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r10
  _DWORD *v11; // r9
  int v12; // ecx
  int v13; // eax
  void (*v14)(void); // rax

  v3 = 0;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    v14 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
    goto LABEL_19;
  }
  if ( InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90)
    || InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
  {
    goto LABEL_25;
  }
  if ( *v11 == 3
    && v11[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
    && v11[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
    && v11[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    v12 = 1;
    *(_QWORD *)v9 = v10;
  }
  else
  {
    v12 = 0;
  }
  v13 = 0;
  if ( !v12 )
    v13 = -2147467262;
  if ( v13 < 0 )
  {
    v10 += 24LL;
    if ( *v11 != 56
      || v11[1] != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      || v11[2] != *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      || v11[3] != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
    {
      if ( *v11 == -581580019
        && v11[1] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data2
        && v11[2] == *(_DWORD *)GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4
        && v11[3] == *(_DWORD *)&GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4[4] )
      {
        *(_QWORD *)v9 = v10 + 8;
        v13 = 0;
      }
      else
      {
        v13 = -2147467262;
      }
      goto LABEL_17;
    }
LABEL_25:
    *(_QWORD *)v9 = v10;
    goto LABEL_18;
  }
LABEL_17:
  v3 = v13;
  if ( v13 >= 0 )
  {
LABEL_18:
    v14 = *(void (**)(void))(**(_QWORD **)v9 + 8LL);
LABEL_19:
    v14();
  }
  return v3;
}
