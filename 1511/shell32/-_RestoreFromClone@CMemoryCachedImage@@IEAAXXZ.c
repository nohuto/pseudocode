/*
 * XREFs of ?_RestoreFromClone@CMemoryCachedImage@@IEAAXXZ @ 0x1804C6E20
 * Callers:
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800A82D0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMemoryCachedImage::_RestoreFromClone(CMemoryCachedImage *this)
{
  void (__fastcall ***v1)(_QWORD, __int64, __int64); // rsi
  __int64 v3; // rdx
  CMemoryCachedImage *v4; // rax
  _OWORD *v5; // rcx
  __int64 v6; // r8
  __int128 v7; // xmm1
  __int64 v8; // r14
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // r14
  volatile signed __int32 *v12; // rax

  v1 = (void (__fastcall ***)(_QWORD, __int64, __int64))*((_QWORD *)this + 72);
  if ( v1 )
  {
    v3 = 4LL;
    v4 = this;
    v5 = (_OWORD *)*((_QWORD *)this + 72);
    v6 = 128LL;
    do
    {
      *(_OWORD *)v4 = *v5;
      *((_OWORD *)v4 + 1) = v5[1];
      *((_OWORD *)v4 + 2) = v5[2];
      *((_OWORD *)v4 + 3) = v5[3];
      *((_OWORD *)v4 + 4) = v5[4];
      *((_OWORD *)v4 + 5) = v5[5];
      *((_OWORD *)v4 + 6) = v5[6];
      v4 = (CMemoryCachedImage *)((char *)v4 + 128);
      v7 = v5[7];
      v5 += 8;
      *((_OWORD *)v4 - 1) = v7;
      --v3;
    }
    while ( v3 );
    *(_OWORD *)v4 = *v5;
    *((_OWORD *)v4 + 1) = v5[1];
    *((_OWORD *)v4 + 2) = v5[2];
    *((_OWORD *)v4 + 3) = v5[3];
    *((_OWORD *)v4 + 4) = v5[4];
    *((_OWORD *)v4 + 5) = v5[5];
    *((_OWORD *)v4 + 6) = v5[6];
    v8 = *((_QWORD *)this + 3);
    if ( v8 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v8 + 8LL))(*((_QWORD *)this + 3), 0LL, 128LL);
    v9 = *((_QWORD *)this + 2);
    if ( v9 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this + 2), v3, v6);
    v10 = *((_QWORD *)this + 4);
    if ( v10 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v10 + 8LL))(*((_QWORD *)this + 4), v3, v6);
    v11 = *((_QWORD *)this + 1);
    if ( v11 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v11 + 8LL))(*((_QWORD *)this + 1), v3, v6);
    v12 = (volatile signed __int32 *)*((_QWORD *)this + 75);
    if ( v12 )
      _InterlockedIncrement(v12);
    (**v1)(v1, 1LL, v6);
  }
}
