/*
 * XREFs of ?GetSubjectName@CTrustedCertificate@@UEAAJPEAPEAG@Z @ 0x180240450
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 */

__int64 __fastcall CTrustedCertificate::GetSubjectName(CTrustedCertificate *this, unsigned __int16 **a2)
{
  PVOID v4; // rcx
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // r8
  PVOID *v7; // rcx
  unsigned __int64 v8; // r9
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-28h]

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, &WPP_b9945ca3bcdb0820fa99e2d44ba1a31c_Traceguids);
  }
  *a2 = 0LL;
  v5 = 0;
  v6 = (const unsigned __int16 *)*((_QWORD *)this + 9);
  if ( v6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v6[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int64)v4, (__int64)a2, v6, v8, v11, a2);
    v5 = v9;
    if ( v9 < 0 )
    {
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        return v5;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
        goto LABEL_18;
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, &WPP_b9945ca3bcdb0820fa99e2d44ba1a31c_Traceguids, v9);
    }
    goto LABEL_17;
  }
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v5;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_b9945ca3bcdb0820fa99e2d44ba1a31c_Traceguids);
LABEL_17:
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_18:
  if ( v7 != &WPP_GLOBAL_Control && *((_BYTE *)v7 + 25) >= 5u && (*((_DWORD *)v7 + 7) & 0x20000) != 0 )
    WPP_SF_((TRACEHANDLE)v7[2], 0x1Au, &WPP_b9945ca3bcdb0820fa99e2d44ba1a31c_Traceguids);
  return v5;
}
