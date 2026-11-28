/*
 * XREFs of BasepAdjustObjectAttributesForPrivateNamespace @ 0x18001CBE0
 * Callers:
 *     OpenMutexW @ 0x18001CA60 (OpenMutexW.c)
 *     BaseFormatObjectAttributes @ 0x18001CB20 (BaseFormatObjectAttributes.c)
 *     OpenEventW @ 0x18001D2C0 (OpenEventW.c)
 *     CreateEventW @ 0x180053310 (CreateEventW.c)
 * Callees:
 *     <none>
 */

void __fastcall BasepAdjustObjectAttributesForPrivateNamespace(__int64 a1)
{
  unsigned __int16 *v2; // rax
  unsigned __int64 v3; // rdx
  _WORD *v4; // rax
  const UNICODE_STRING *v5; // rdi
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
              return;
          }
          RtlAcquireSRWLockShared(&BasePrivatenamespaceLock);
          if ( BasePrefixLastHint )
          {
            if ( RtlPrefixUnicodeString((PCUNICODE_STRING)(BasePrefixLastHint + 16), *(PCUNICODE_STRING *)(a1 + 16), 1u) )
            {
              v5 = (const UNICODE_STRING *)BasePrefixLastHint;
              if ( BasePrefixLastHint )
                goto LABEL_16;
            }
          }
          v5 = (const UNICODE_STRING *)BasePrefixList;
          if ( BasePrefixList != (_UNKNOWN *)&BasePrefixList )
          {
            while ( !RtlPrefixUnicodeString(v5 + 1, *(PCUNICODE_STRING *)(a1 + 16), 1u) )
            {
              v5 = *(const UNICODE_STRING **)&v5->Length;
              if ( v5 == (const UNICODE_STRING *)&BasePrefixList )
                goto LABEL_12;
            }
            BasePrefixLastHint = (__int64)v5;
            if ( v5 )
            {
LABEL_16:
              v6 = *(_QWORD *)(a1 + 16);
              *(_QWORD *)(a1 + 8) = *(_QWORD *)&v5[2].Length;
              *(_QWORD *)(v6 + 8) += 2 * ((unsigned __int64)v5[1].Length >> 1);
              **(_WORD **)(a1 + 16) -= v5[1].Length;
              *(_WORD *)(*(_QWORD *)(a1 + 16) + 2LL) -= v5[1].Length;
            }
          }
LABEL_12:
          RtlReleaseSRWLockShared(&BasePrivatenamespaceLock);
        }
      }
    }
  }
}
