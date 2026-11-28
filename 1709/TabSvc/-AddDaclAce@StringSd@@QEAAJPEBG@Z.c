/*
 * XREFs of ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180009800
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800081C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800086E0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180009AE0 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000A700 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000EA40 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000EA7C (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18000FC36 (memcpy_0.c)
 */

__int64 __fastcall StringSd::AddDaclAce(StringSd *this, const unsigned __int16 *a2)
{
  int v4; // ecx
  unsigned int v5; // eax
  unsigned __int64 v6; // rcx
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  void *v12; // rax
  void *v13; // rsi

  if ( !*((_BYTE *)this + 16) )
  {
    *((_BYTE *)this + 16) = 1;
    if ( a2 )
    {
      if ( StringBuffer::Append(this, L"D") < 0 )
        return (unsigned int)-2147467259;
      v4 = *((_DWORD *)this + 2);
      if ( (unsigned int)(0x7FFFFFFF - v4) < 2 )
        return (unsigned int)-2147467259;
      v5 = *((_DWORD *)this + 3);
      if ( v5 > 0x3FFFFFFF )
        return (unsigned int)-2147467259;
      v6 = (unsigned int)(v4 + 2);
      if ( (unsigned int)v6 > v5 )
      {
        v11 = 2 * v5;
        if ( (unsigned int)v6 <= v11 )
          v6 = v11;
        *((_DWORD *)this + 3) = v6;
        v12 = operator new(saturated_mul(v6, 2uLL));
        v13 = v12;
        if ( !v12 )
          return (unsigned int)-2147467259;
        if ( *(_QWORD *)this )
          memcpy_0(v12, *(const void **)this, 2LL * *((unsigned int *)this + 2));
        operator delete(*(void **)this);
        *(_QWORD *)this = v13;
      }
      *(_DWORD *)(*(_QWORD *)this + 2LL * (unsigned int)(*((_DWORD *)this + 2))++) = *(_DWORD *)L":";
      if ( StringBuffer::Append(this, a2) >= 0 )
        return 0;
      return (unsigned int)-2147467259;
    }
    return (unsigned int)-2147418113;
  }
  if ( !a2 )
    return (unsigned int)-2147418113;
  v9 = StringBuffer::Append(this, a2);
  v10 = 0;
  if ( v9 < 0 )
    return (unsigned int)-2147467259;
  return v10;
}
