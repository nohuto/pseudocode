/*
 * XREFs of ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180006ED0
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800048C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180004EB0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006780 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x1800074E0 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000AE88 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000AEC4 (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18000BBE0 (memcpy_0.c)
 */

__int64 __fastcall StringSd::AddDaclAce(StringSd *this, const unsigned __int16 *Src)
{
  __int64 v4; // rbx
  int v5; // ecx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned __int64 v8; // rcx
  unsigned int v9; // eax
  void *v10; // rax
  void *v11; // rbp
  int v14; // eax
  unsigned int v15; // ecx

  if ( !*((_BYTE *)this + 16) )
  {
    *((_BYTE *)this + 16) = 1;
    if ( Src )
    {
      if ( StringBuffer::Append(this, L"D") < 0 || StringBuffer::Append(this, L":") < 0 )
        return (unsigned int)-2147467259;
      v4 = -1LL;
      do
        ++v4;
      while ( Src[v4] );
      v5 = *((_DWORD *)this + 2);
      v6 = v4 + 1;
      if ( v6 <= 0x7FFFFFFF - v5 )
      {
        v7 = *((_DWORD *)this + 3);
        if ( v7 <= 0x3FFFFFFF )
        {
          v8 = v6 + v5;
          if ( (unsigned int)v8 <= v7 )
          {
LABEL_16:
            memcpy_0((void *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)), Src, 2LL * v6);
            *((_DWORD *)this + 2) += v6 - 1;
            return 0;
          }
          v9 = 2 * v7;
          if ( (unsigned int)v8 <= v9 )
            v8 = v9;
          *((_DWORD *)this + 3) = v8;
          v10 = operator new(saturated_mul(v8, 2uLL));
          v11 = v10;
          if ( v10 )
          {
            if ( *(_QWORD *)this )
              memcpy_0(v10, *(const void **)this, 2LL * *((unsigned int *)this + 2));
            operator delete(*(void **)this);
            *(_QWORD *)this = v11;
            goto LABEL_16;
          }
        }
      }
      return (unsigned int)-2147467259;
    }
    return (unsigned int)-2147418113;
  }
  if ( !Src )
    return (unsigned int)-2147418113;
  v14 = StringBuffer::Append(this, Src);
  v15 = 0;
  if ( v14 < 0 )
    return (unsigned int)-2147467259;
  return v15;
}
