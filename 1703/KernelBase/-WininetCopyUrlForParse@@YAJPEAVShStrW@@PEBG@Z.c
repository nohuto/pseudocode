/*
 * XREFs of ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005840
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048778 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180009860 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180033834 (-IsDrive@@YAHPEBG@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035D68 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180035E0C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     PathIsUNCW @ 0x1800491C0 (PathIsUNCW.c)
 */

__int64 __fastcall WininetCopyUrlForParse(struct ShStrW *this, LPCWSTR lpString)
{
  unsigned int v4; // r8d
  struct ShStrW *v5; // rcx
  struct ShStrW *v7; // rcx
  unsigned int v8; // eax
  unsigned __int64 v9; // rbp
  __int64 v10; // rdx
  char *v11; // rcx
  __int64 v12; // r8
  signed __int64 v13; // r14
  __int16 v14; // ax
  char *v15; // rax

  if ( (unsigned int)IsDrive(lpString) || PathIsUNCW(lpString) )
  {
    v7 = (struct ShStrW *)*((_QWORD *)this + 17);
    if ( v7 != this )
      LocalFree(v7);
    *(_WORD *)this = 0;
    *((_QWORD *)this + 17) = this;
    *((_DWORD *)this + 36) = 65;
    v8 = lstrlenW(L"file://");
    v9 = v8;
    if ( v8 )
    {
      if ( (int)ShStrW::SetSize(this, v8 + 1) >= 0 )
      {
        v10 = *((unsigned int *)this + 36);
        v11 = (char *)*((_QWORD *)this + 17);
        if ( (unsigned __int64)(v10 - 1) > 0x7FFFFFFE )
        {
          if ( !*((_DWORD *)this + 36) )
            return ShStrW::Append(this, lpString, 0xFFFFFFFF);
        }
        else if ( v9 <= 0x7FFFFFFE )
        {
          v12 = v9 - v10;
          v13 = (char *)L"file://" - v11;
          do
          {
            if ( !(v12 + v10) )
              break;
            v14 = *(_WORD *)&v11[v13];
            if ( !v14 )
              break;
            *(_WORD *)v11 = v14;
            v11 += 2;
            --v10;
          }
          while ( v10 );
          v15 = v11 - 2;
          if ( v10 )
            v15 = v11;
          *(_WORD *)v15 = 0;
          return ShStrW::Append(this, lpString, 0xFFFFFFFF);
        }
        *(_WORD *)v11 = 0;
      }
    }
    else
    {
      ResultFromKnownLastError();
    }
    return ShStrW::Append(this, lpString, 0xFFFFFFFF);
  }
  v5 = (struct ShStrW *)*((_QWORD *)this + 17);
  if ( v5 != this )
    LocalFree(v5);
  *(_WORD *)this = 0;
  *((_QWORD *)this + 17) = this;
  *((_DWORD *)this + 36) = 65;
  return ShStrW::_SetStr(this, lpString, v4);
}
