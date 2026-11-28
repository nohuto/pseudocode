/*
 * XREFs of ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x1803670A8
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x18035BED0 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x18035A3D8 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 *     ??$SetHandler@V_lambda_ce25a8305b57baf29096b1d1e88121ef_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_ce25a8305b57baf29096b1d1e88121ef_@@@Z @ 0x18035A4C8 (--$SetHandler@V_lambda_ce25a8305b57baf29096b1d1e88121ef_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

__int64 __fastcall COperationStatusService::_InitAnimation(COperationStatusService *this)
{
  DirectUI::SimpleTimer **v1; // rdi
  _QWORD *v3; // rax
  int v4; // ebx
  unsigned int v5; // edx
  COperationStatusService *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (DirectUI::SimpleTimer **)((char *)this + 328);
  if ( *((_QWORD *)this + 41) )
  {
    return 0;
  }
  else
  {
    v3 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      *((_DWORD *)v3 + 5) = -1;
      *((_DWORD *)v3 + 4) = 1015222895;
    }
    *v1 = (DirectUI::SimpleTimer *)v3;
    if ( v3 )
    {
      v7 = this;
      v4 = DirectUI::SimpleTimer::SetHandler<_lambda_ce25a8305b57baf29096b1d1e88121ef_>((__int64)v3, &v7);
      if ( v4 < 0 )
        CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(v1, v5);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
