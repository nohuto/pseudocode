/*
 * XREFs of ?GetDetailsOf@CFolder2Shim@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18042FBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_EnsureCallback@CFolder2Shim@@AEAAJXZ @ 0x180430028 (-_EnsureCallback@CFolder2Shim@@AEAAJXZ.c)
 */

__int64 __fastcall CFolder2Shim::GetDetailsOf(
        CFolder2Shim *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  __int64 v4; // rdi
  struct _SHELLDETAILS *v5; // rbp
  __int64 v6; // r15
  int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  WCHAR *v21; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v24[296]; // [rsp+28h] [rbp-170h] BYREF

  v4 = *((_QWORD *)this + 5);
  v5 = a4;
  v6 = a3;
  v9 = -2147467259;
  if ( v4 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, struct _SHELLDETAILS *))(*(_QWORD *)v4 + 24LL))(
                           v4,
                           a2,
                           a3,
                           a4);
  }
  else if ( *((_QWORD *)this + 6) || (int)CFolder2Shim::_EnsureCallback(this) >= 0 )
  {
    memset_0(v24, 0, 0x120uLL);
    v10 = *((_QWORD *)this + 6);
    *(_QWORD *)SecuritySet = a2;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, BOOL *))(*(_QWORD *)v10 + 24LL))(
           v10,
           23LL,
           v6,
           SecuritySet);
    if ( v9 >= 0 )
    {
      v11 = 2LL;
      v12 = v24;
      do
      {
        v13 = v12[1];
        *(_OWORD *)&v5->fmt = *v12;
        v14 = v12[2];
        *(_OWORD *)&v5->str.pOleStr = v13;
        v15 = v12[3];
        *(_OWORD *)&v5->str.cStr[16] = v14;
        v16 = v12[4];
        *(_OWORD *)&v5->str.cStr[32] = v15;
        v17 = v12[5];
        *(_OWORD *)&v5->str.cStr[48] = v16;
        v18 = v12[6];
        *(_OWORD *)&v5->str.cStr[64] = v17;
        v19 = v12[7];
        v12 += 8;
        *(_OWORD *)&v5->str.cStr[80] = v18;
        v5 = (struct _SHELLDETAILS *)((char *)v5 + 128);
        *(_OWORD *)&v5[-1].str.cStr[248] = v19;
        --v11;
      }
      while ( v11 );
      v20 = *v12;
      v21 = (WCHAR *)*((_QWORD *)v12 + 2);
      *(_OWORD *)&v5->fmt = v20;
      v5->str.pOleStr = v21;
    }
  }
  return (unsigned int)v9;
}
