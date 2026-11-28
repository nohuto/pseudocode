/*
 * XREFs of ??_ECDropFeedback@@UEAAPEAXI@Z @ 0x18048DEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDropFeedback@@UEAA@XZ @ 0x18048DE00 (--1CDropFeedback@@UEAA@XZ.c)
 */

CDropFeedback *__fastcall CDropFeedback::`vector deleting destructor'(CDropFeedback *this, char a2)
{
  CDropFeedback::~CDropFeedback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
