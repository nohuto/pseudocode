/*
 * XREFs of ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180006D80
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004B60 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800051C0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x1800064A0 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000AE28 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE34 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000BD56 (memcpy_0.c)
 */

__int64 __fastcall StringSd::SetGroup(StringSd *this, const unsigned __int16 *a2)
{
  int v2; // edx
  unsigned int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // ecx
  void *v7; // rax
  void *v8; // rsi
  __int64 v9; // rdx
  int v10; // ecx
  unsigned int v11; // r8d
  __int64 v12; // rdx
  unsigned __int64 v14; // rcx
  unsigned int v15; // edx
  void *v16; // rax
  void *v17; // rdi

  v2 = *((_DWORD *)this + 2);
  if ( (unsigned int)(0x7FFFFFFF - v2) >= 3 )
  {
    v4 = *((_DWORD *)this + 3);
    if ( v4 <= 0x3FFFFFFF )
    {
      v5 = v2 + 3;
      if ( v2 + 3 > v4 )
      {
        v6 = 2 * v4;
        if ( v5 <= v6 )
          v5 = v6;
        *((_DWORD *)this + 3) = v5;
        v7 = operator new(saturated_mul(v5, 2uLL));
        v8 = v7;
        if ( !v7 )
          return 2147500037LL;
        if ( *(_QWORD *)this )
          memcpy_0(v7, *(const void **)this, 2LL * *((unsigned int *)this + 2));
        operator delete(*(void **)this);
        *(_QWORD *)this = v8;
      }
      v9 = *(_QWORD *)this + 2LL * *((unsigned int *)this + 2);
      *(_DWORD *)v9 = *(_DWORD *)L"G:";
      *(_WORD *)(v9 + 4) = aG[2];
      *((_DWORD *)this + 2) += 2;
      v10 = *((_DWORD *)this + 2);
      if ( (unsigned int)(0x7FFFFFFF - v10) >= 3 )
      {
        v11 = *((_DWORD *)this + 3);
        if ( v11 <= 0x3FFFFFFF )
        {
          if ( v10 + 3 <= v11 )
          {
LABEL_13:
            v12 = *(_QWORD *)this + 2LL * *((unsigned int *)this + 2);
            *(_DWORD *)v12 = *(_DWORD *)L"SY";
            *(_WORD *)(v12 + 4) = aSy[2];
            *((_DWORD *)this + 2) += 2;
            return 0LL;
          }
          v14 = 2 * v11;
          v15 = *((_DWORD *)this + 2) + 3;
          if ( v15 > (unsigned int)v14 )
            v14 = v15;
          *((_DWORD *)this + 3) = v14;
          v16 = operator new(saturated_mul(v14, 2uLL));
          v17 = v16;
          if ( v16 )
          {
            if ( *(_QWORD *)this )
              memcpy_0(v16, *(const void **)this, 2LL * *((unsigned int *)this + 2));
            operator delete(*(void **)this);
            *(_QWORD *)this = v17;
            goto LABEL_13;
          }
        }
      }
    }
  }
  return 2147500037LL;
}
