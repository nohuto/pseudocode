/*
 * XREFs of ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180115160
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18010BE70 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     _lambda_c624a0481ba177f838a8c12f200f8b09_::operator() @ 0x180114A6C (_lambda_c624a0481ba177f838a8c12f200f8b09_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime(Microsoft::Diagnostics::AotSlot *this)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  unsigned __int64 TraceUtcRuntimeFiletime; // rdi
  unsigned int v5; // eax
  unsigned __int64 v6; // rbx

  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v2 )
  {
    if ( *((_BYTE *)this + 545) )
    {
      v3 = 3000000000LL;
    }
    else
    {
      TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 728);
      v6 = 10000000LL * v5;
      if ( TraceUtcRuntimeFiletime >= v6 )
        v3 = 0LL;
      else
        v3 = v6 - TraceUtcRuntimeFiletime;
    }
  }
  else
  {
    v3 = 0LL;
  }
  lambda_c624a0481ba177f838a8c12f200f8b09_::operator()();
  return v3;
}
