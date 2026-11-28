/*
 * XREFs of _lambda_3a8e20f2e77891984b45453b80f2a737_::_lambda_invoker_cdecl_ @ 0x18006ED40
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18006E788 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x18006FDA4 (-wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

void __fastcall lambda_3a8e20f2e77891984b45453b80f2a737_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  RTL_SRWLOCK *v4; // rbp
  union wil_details_FeaturePropertyCache **Ptr; // rsi
  unsigned int *v6; // rdi
  union wil_details_FeaturePropertyCache *v7; // rcx
  unsigned int *v8; // r14
  __int64 v9; // r8
  char *v10[2]; // [rsp+20h] [rbp-88h] BYREF
  char v11[8]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v12[64]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v13; // [rsp+80h] [rbp-28h] BYREF

  if ( LOBYTE(a2->Ptr) )
  {
    v4 = a2 + 1;
    AcquireSRWLockExclusive(a2 + 1);
    if ( (PVOID)((char *)a2[6].Ptr - (char *)a2[5].Ptr) >= (PVOID)0x10 )
    {
      Ptr = (union wil_details_FeaturePropertyCache **)a2[5].Ptr;
      v6 = (unsigned int *)((char *)Ptr + (((char *)a2[6].Ptr - (char *)Ptr) & 0xFFFFFFFFFFFFFFF0uLL));
      while ( Ptr != (union wil_details_FeaturePropertyCache **)v6 )
      {
        memset_0(v12, 0, sizeof(v12));
        *(_QWORD *)v11 = 0LL;
        v7 = Ptr[1];
        v10[0] = v11;
        v10[1] = v12;
        wil_details_ModifyFeatureData(v7, lambda_a6162ed205bf533298d20564adf5c8f3_::_lambda_invoker_cdecl_, v10);
        v8 = (unsigned int *)v12;
        do
        {
          v9 = v8[1];
          if ( (_DWORD)v9 )
            wil::details::WilApi_RecordFeatureUsage((wil::details *)*(unsigned int *)Ptr, *v8, v9);
          v8 += 2;
        }
        while ( v8 != (unsigned int *)&v13 );
        Ptr += 2;
      }
      a2[6].Ptr = a2[5].Ptr;
      wil::details::WilApi_RecordFeatureUsage(0LL, 254LL, 0LL);
    }
    LOBYTE(a2[3].Ptr) = 0;
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
  }
}
