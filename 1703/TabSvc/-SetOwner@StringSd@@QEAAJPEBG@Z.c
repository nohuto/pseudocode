/*
 * XREFs of ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x180007180
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800048C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180004EB0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006780 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000AE88 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000AEC4 (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18000BBE0 (memcpy_0.c)
 */

__int64 __fastcall StringSd::SetOwner(StringSd *this, const unsigned __int16 *a2)
{
  int v3; // ecx
  unsigned int v4; // eax
  unsigned __int64 v5; // rcx
  unsigned int v6; // eax
  void *v7; // rax
  void *v8; // rsi
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // ecx
  unsigned __int64 v12; // rcx
  void *v13; // rax
  void *v14; // rdi
  __int64 v15; // rdx

  v3 = *((_DWORD *)this + 2);
  if ( (unsigned int)(0x7FFFFFFF - v3) >= 3 )
  {
    v4 = *((_DWORD *)this + 3);
    if ( v4 <= 0x3FFFFFFF )
    {
      v5 = (unsigned int)(v3 + 3);
      if ( (unsigned int)v5 > v4 )
      {
        v6 = 2 * v4;
        if ( (unsigned int)v5 <= v6 )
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
      *(_DWORD *)v9 = *(_DWORD *)L"O:";
      *(_WORD *)(v9 + 4) = aO[2];
      *((_DWORD *)this + 2) += 2;
      v10 = *((_DWORD *)this + 2);
      if ( (unsigned int)(0x7FFFFFFF - v10) >= 3 )
      {
        v11 = *((_DWORD *)this + 3);
        if ( v11 <= 0x3FFFFFFF )
        {
          if ( v10 + 3 <= v11 )
          {
LABEL_19:
            v15 = *(_QWORD *)this + 2LL * *((unsigned int *)this + 2);
            *(_DWORD *)v15 = *(_DWORD *)L"SY";
            *(_WORD *)(v15 + 4) = aSy[2];
            *((_DWORD *)this + 2) += 2;
            return 0LL;
          }
          v12 = 2 * v11;
          if ( *((_DWORD *)this + 2) + 3 > (unsigned int)v12 )
            v12 = (unsigned int)(*((_DWORD *)this + 2) + 3);
          *((_DWORD *)this + 3) = v12;
          v13 = operator new(saturated_mul(v12, 2uLL));
          v14 = v13;
          if ( v13 )
          {
            if ( *(_QWORD *)this )
              memcpy_0(v13, *(const void **)this, 2LL * *((unsigned int *)this + 2));
            operator delete(*(void **)this);
            *(_QWORD *)this = v14;
            goto LABEL_19;
          }
        }
      }
    }
  }
  return 2147500037LL;
}
