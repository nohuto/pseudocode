/*
 * XREFs of BasepAdjustObjectAttributesForPrivateNamespace @ 0x180038470
 * Callers:
 *     OpenEventW @ 0x180037020 (OpenEventW.c)
 *     BaseFormatObjectAttributes @ 0x1800383A0 (BaseFormatObjectAttributes.c)
 *     OutputDebugStringA @ 0x180038690 (OutputDebugStringA.c)
 *     OpenSemaphoreW @ 0x1800655C0 (OpenSemaphoreW.c)
 *     OpenMutexW @ 0x180067C00 (OpenMutexW.c)
 * Callees:
 *     <none>
 */

void __fastcall BasepAdjustObjectAttributesForPrivateNamespace(__int64 a1)
{
  unsigned __int16 *v2; // rax
  unsigned __int64 v3; // rcx
  _WORD *v4; // rax
  const UNICODE_STRING *i; // rbx
  __int64 v6; // rdx

  if ( BaseUsePrivateNamespaces )
  {
    v2 = *(unsigned __int16 **)(a1 + 16);
    if ( v2 )
    {
      if ( *(_QWORD *)(a1 + 8) )
      {
        v3 = (unsigned __int64)*v2 >> 1;
        v4 = (_WORD *)*((_QWORD *)v2 + 1);
        if ( v3 )
        {
          while ( *v4 != 92 )
          {
            ++v4;
            if ( !--v3 )
              goto LABEL_8;
          }
        }
        else
        {
LABEL_8:
          v4 = 0LL;
        }
        if ( v4 )
        {
          RtlAcquireSRWLockShared(&BasePrivatenamespaceLock);
          if ( BasePrefixLastHint
            && RtlPrefixUnicodeString((PCUNICODE_STRING)(BasePrefixLastHint + 16), *(PCUNICODE_STRING *)(a1 + 16), 1u)
            && (i = (const UNICODE_STRING *)BasePrefixLastHint) != 0LL )
          {
LABEL_13:
            v6 = *(_QWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 8) = *(_QWORD *)&i[2].Length;
            *(_QWORD *)(v6 + 8) += 2 * ((unsigned __int64)i[1].Length >> 1);
            **(_WORD **)(a1 + 16) -= i[1].Length;
            *(_WORD *)(*(_QWORD *)(a1 + 16) + 2LL) -= i[1].Length;
          }
          else
          {
            for ( i = (const UNICODE_STRING *)BasePrefixList;
                  i != (const UNICODE_STRING *)&BasePrefixList;
                  i = *(const UNICODE_STRING **)&i->Length )
            {
              if ( RtlPrefixUnicodeString(i + 1, *(PCUNICODE_STRING *)(a1 + 16), 1u) )
              {
                BasePrefixLastHint = (__int64)i;
                if ( i )
                  goto LABEL_13;
                break;
              }
            }
          }
          RtlReleaseSRWLockShared(&BasePrivatenamespaceLock);
        }
      }
    }
  }
}
