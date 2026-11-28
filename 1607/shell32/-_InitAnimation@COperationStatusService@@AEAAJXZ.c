/*
 * XREFs of ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x180349DEC
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1801618F0 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x180344474 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 *     ??$SetHandler@V_lambda_eb73e6eef2d65f464d4ec17450dc76de_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_eb73e6eef2d65f464d4ec17450dc76de_@@@Z @ 0x180344500 (--$SetHandler@V_lambda_eb73e6eef2d65f464d4ec17450dc76de_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

__int64 __fastcall COperationStatusService::_InitAnimation(COperationStatusService *this)
{
  void ***v1; // rdi
  _QWORD *v3; // rax
  int v4; // ebx
  COperationStatusService *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void ***)((char *)this + 328);
  if ( *((_QWORD *)this + 41) )
  {
    return 0;
  }
  else
  {
    v3 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      *((_DWORD *)v3 + 5) = -1;
      *((_DWORD *)v3 + 4) = 1015222895;
    }
    *v1 = (void **)v3;
    if ( v3 )
    {
      v6 = this;
      v4 = DirectUI::SimpleTimer::SetHandler<_lambda_eb73e6eef2d65f464d4ec17450dc76de_>((__int64)v3, &v6);
      if ( v4 < 0 )
        CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(v1);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
