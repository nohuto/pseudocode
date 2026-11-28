/*
 * XREFs of ?QueryService@XamlLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800FD5E0
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ @ 0x1800FD1B0 (-PerformDelayedInitialization@XamlLauncher@@UEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall XamlLauncher::QueryService(
        XamlLauncher *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // ebx
  __int64 v5; // rax
  char *v6; // rcx
  const GUID *v7; // rcx
  void *v8; // r10
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  int v13; // edi
  IUnknown *v15; // rcx
  __int64 v16; // r10

  v4 = 0;
  *a4 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveLauncher.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveLauncher.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveLauncher.SubAuthority;
  if ( !v5 )
  {
    v6 = (char *)this - 48;
    *a4 = 0LL;
    if ( *(_QWORD *)&a3->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
      && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *a4 = v6;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
      return v4;
    }
    if ( a3->Data1 == -62389853
      && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4]
      || (v6 += 16, a3->Data1 == -657063015)
      && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_d8d60399_a0f1_f987_5551_321fd1b49864.Data2
      && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_d8d60399_a0f1_f987_5551_321fd1b49864.Data4
      && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_d8d60399_a0f1_f987_5551_321fd1b49864.Data4[4]
      || (v6 += 8, a3->Data1 == -1124993201)
      && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_bcf1f74f_2413_46b3_8707_ec2fca11965d.Data2
      && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_bcf1f74f_2413_46b3_8707_ec2fca11965d.Data4
      && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_bcf1f74f_2413_46b3_8707_ec2fca11965d.Data4[4] )
    {
      *a4 = v6;
    }
    else if ( InlineIsEqualGUID(a3, &GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2)
           || InlineIsEqualGUID(v7, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c)
           || InlineIsEqualGUID(v9, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa)
           || InlineIsEqualGUID(v10, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4)
           || InlineIsEqualGUID(v11, &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce) )
    {
      *a4 = v8;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, &GUID_479d53a1_03c4_4a44_9a85_13d570bd7ba8) )
      {
        v13 = -2147467262;
        goto LABEL_22;
      }
      *a4 = (void *)(v16 + 8);
    }
    v13 = 0;
LABEL_22:
    if ( v13 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    return v13;
  }
  v15 = (IUnknown *)*((_QWORD *)this - 5);
  if ( v15 )
    return IUnknown_QueryService(v15, a2, a3, a4);
  else
    return -2147467262;
}
